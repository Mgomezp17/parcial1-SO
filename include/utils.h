#ifndef EAFITOS_UTILS_H
#define EAFITOS_UTILS_H

#include <stddef.h>

/* Memory */
void *xmalloc(size_t size);
void xfree(void *ptr);
char *xstrdup(const char *s);

/* Error */
void eafitos_error(const char *msg);
void eafitos_perror(const char *prefix);

/* Helpers */
void trim(char *line);
char *trim_inplace(char *line);

#endif /* EAFITOS_UTILS_H */
