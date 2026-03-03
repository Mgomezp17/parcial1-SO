/*
 * error_handler.c - Mensajes de error uniformes para EAFITos
 */
#include "utils.h"
#include <stdio.h>
#include <errno.h>
#include <string.h>

void eafitos_error(const char *msg)
{
    if (msg)
        fprintf(stderr, "eafitos: %s\n", msg);
}

void eafitos_perror(const char *prefix)
{
    if (prefix)
        fprintf(stderr, "eafitos: %s: %s\n", prefix, strerror(errno));
    else
        fprintf(stderr, "eafitos: %s\n", strerror(errno));
}
