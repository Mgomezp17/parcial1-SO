#ifndef EAFITOS_COMMANDS_H
#define EAFITOS_COMMANDS_H

typedef struct Comando {
    const char *nombre;
    void (*funcion)(char **);
    const char *descripcion;
    const char *uso;
} Comando;

/* Comandos básicos */
void cmd_listar(char **args);
void cmd_leer(char **args);
void cmd_tiempo(char **args);
void cmd_calc(char **args);
void cmd_ayuda(char **args);
void cmd_salir(char **args);

/* Tabla de comandos básicos (terminada en { NULL, NULL, NULL, NULL }) */
const Comando *comandos_basicos_get(void);

#endif /* EAFITOS_COMMANDS_H */
