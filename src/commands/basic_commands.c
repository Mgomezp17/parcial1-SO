/*
 * basic_commands.c - Los 6 comandos básicos de EAFITos
 */
#include "commands.h"
#include "utils.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <time.h>

static const Comando comandos_basicos[] = {
    {"listar", cmd_listar, "Muestra contenido del directorio actual", "listar"},
    {"leer", cmd_leer, "Muestra contenido de un archivo de texto", "leer <archivo>"},
    {"tiempo", cmd_tiempo, "Muestra fecha y hora actual", "tiempo"},
    {"calc", cmd_calc, "Calculadora básica", "calc <num1> <operador> <num2>"},
    {"ayuda", cmd_ayuda, "Muestra lista de comandos", "ayuda"},
    {"salir", cmd_salir, "Termina la shell", "salir"},
    {NULL, NULL, NULL, NULL}
};

const Comando *comandos_basicos_get(void)
{
    return comandos_basicos;
}

void cmd_listar(char **args)
{
    (void)args;
    DIR *d = opendir(".");
    if (!d) {
        eafitos_perror("listar");
        return;
    }
    struct dirent *ent;
    while ((ent = readdir(d)) != NULL)
        printf("%s\n", ent->d_name);
    closedir(d);
}

void cmd_leer(char **args)
{
    if (!args || !args[1]) {
        eafitos_error("leer: falta especificar archivo. Uso: leer <archivo>");
        return;
    }
    FILE *f = fopen(args[1], "r");
    if (!f) {
        eafitos_perror(args[1]);
        return;
    }
    char buf[256];
    while (fgets(buf, sizeof(buf), f) != NULL)
        fputs(buf, stdout);
    fclose(f);
}

void cmd_tiempo(char **args)
{
    (void)args;
    time_t t = time(NULL);
    if (t == (time_t)-1) {
        eafitos_perror("tiempo");
        return;
    }
    struct tm *tm = localtime(&t);
    if (!tm) {
        eafitos_error("tiempo: error en localtime");
        return;
    }
    char buf[64];
    if (strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", tm) == 0)
        buf[0] = '\0';
    printf("%s\n", buf);
}

void cmd_calc(char **args)
{
    if (!args || !args[1] || !args[2] || !args[3]) {
        eafitos_error("calc: uso: calc <num1> <operador> <num2>");
        return;
    }
    double a = atof(args[1]);
    const char *op = args[2];
    double b = atof(args[3]);
    double r;
    if (op[0] == '+' && op[1] == '\0')
        r = a + b;
    else if (op[0] == '-' && op[1] == '\0')
        r = a - b;
    else if (op[0] == '*' && op[1] == '\0')
        r = a * b;
    else if (op[0] == '/' && op[1] == '\0') {
        if (b == 0) {
            eafitos_error("calc: división por cero");
            return;
        }
        r = a / b;
    } else {
        eafitos_error("calc: operador no válido (use +, -, *, /)");
        return;
    }
    printf("%g\n", r);
}

void cmd_ayuda(char **args)
{
    (void)args;
    const Comando *c = comandos_basicos;
    printf("Comandos disponibles:\n");
    for (; c->nombre; c++)
        printf("  %-8s - %s\n    Uso: %s\n", c->nombre, c->descripcion, c->uso);
}

void cmd_salir(char **args)
{
    (void)args;
    /* El loop detecta 'salir' y termina; esta función puede ser no-op */
}
