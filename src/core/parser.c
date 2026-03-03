/*
 * parser.c - Parseo de líneas de comando (tokenización)
 */
#include "parser.h"
#include "utils.h"
#include <ctype.h>
#include <string.h>

int parse_line(char *line, char **argv, int max_args)
{
    if (!line || !argv || max_args <= 0)
        return -1;

    trim(line);
    if (!*line)
        return 0;

    int argc = 0;
    char *p = line;

    while (*p && argc < max_args) {
        while (*p && isspace((unsigned char)*p))
            *p++ = '\0';
        if (!*p)
            break;
        argv[argc++] = p;
        while (*p && !isspace((unsigned char)*p))
            p++;
    }

    return argc;
}
