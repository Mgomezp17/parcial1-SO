/*
 * memory_manager.c - Wrappers de memoria para EAFITos
 */
#include "utils.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void *xmalloc(size_t size)
{
    void *p = malloc(size);
    if (!p && size != 0) {
        perror("eafitos: malloc");
        exit(EXIT_FAILURE);
    }
    return p;
}

void xfree(void *ptr)
{
    free(ptr);
}

char *xstrdup(const char *s)
{
    if (!s) return NULL;
    size_t n = strlen(s) + 1;
    char *p = (char *)xmalloc(n);
    memcpy(p, s, n);
    return p;
}
