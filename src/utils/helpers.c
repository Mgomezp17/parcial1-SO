/*
 * helpers.c - Funciones auxiliares (trim, etc.)
 */
#include "utils.h"
#include <ctype.h>
#include <string.h>

void trim(char *line)
{
    if (!line) return;
    char *start = line;
    while (*start && isspace((unsigned char)*start))
        start++;
    size_t len = strlen(start);
    while (len > 0 && isspace((unsigned char)start[len - 1])) {
        start[--len] = '\0';
    }
    if (start != line)
        memmove(line, start, len + 1);
}

char *trim_inplace(char *line)
{
    if (!line) return NULL;
    trim(line);
    return line;
}
