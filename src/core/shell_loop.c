/*
 * shell_loop.c - Bucle REPL del shell EAFITos
 */
#include "shell.h"
#include "parser.h"
#include "commands.h"
#include "utils.h"
#include <stdio.h>
#include <string.h>

void shell_loop(void)
{
    char line[SHELL_LINE_SIZE];
    char *argv[PARSER_MAX_ARGS];
    const Comando *comandos = comandos_basicos_get();

    for (;;) {
        printf("%s", SHELL_PROMPT);
        fflush(stdout);

        if (!fgets(line, sizeof(line), stdin)) {
            if (feof(stdin))
                break;
            continue;
        }

        /* Quitar newline final */
        size_t len = strlen(line);
        if (len > 0 && line[len - 1] == '\n')
            line[len - 1] = '\0';

        int argc = parse_line(line, argv, PARSER_MAX_ARGS);
        if (argc <= 0)
            continue;

        if (strcmp(argv[0], "salir") == 0)
            break;

        int found = 0;
        for (const Comando *c = comandos; c->nombre; c++) {
            if (strcmp(argv[0], c->nombre) == 0) {
                c->funcion(argv);
                found = 1;
                break;
            }
        }
        if (!found)
            eafitos_error("Comando no reconocido. Escriba 'ayuda' para ver comandos.");
    }
}
