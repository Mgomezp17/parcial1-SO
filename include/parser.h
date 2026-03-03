#ifndef EAFITOS_PARSER_H
#define EAFITOS_PARSER_H

#define PARSER_MAX_ARGS 32

/*
 * Parsea la línea en tokens (comando + argumentos).
 * Modifica 'line' in-place (inserta '\0').
 * argv[] apunta a tokens dentro de line; max_args es el tamaño del array argv.
 * Retorna número de argumentos (incluyendo comando), o -1 en error.
 */
int parse_line(char *line, char **argv, int max_args);

#endif /* EAFITOS_PARSER_H */
