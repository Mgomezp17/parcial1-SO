# API - Shell EAFITos

## Núcleo (core)

- `void shell_loop(void)` — Bucle REPL; lee, parsea y ejecuta comandos hasta `salir`.

## Parser

- `int parse_line(char *line, char **argv, int max_args)` — Tokeniza `line` in-place; llena `argv`; retorna número de argumentos (0 si línea vacía, -1 si error).

## Comandos

- `void cmd_listar(char **args)` — Lista el directorio actual.
- `void cmd_leer(char **args)` — Imprime contenido de `args[1]` (archivo).
- `void cmd_tiempo(char **args)` — Fecha y hora actual.
- `void cmd_calc(char **args)` — Calculadora: args[1] op args[3] con args[2] = +,-,*,/
- `void cmd_ayuda(char **args)` — Lista comandos disponibles.
- `void cmd_salir(char **args)` — No-op; el loop termina al ver "salir".
- `const Comando *comandos_basicos_get(void)` — Devuelve la tabla de comandos básicos.

## Utilidades (utils)

- `void *xmalloc(size_t size)` — malloc que aborta en fallo.
- `void xfree(void *ptr)` — free.
- `char *xstrdup(const char *s)` — strdup con xmalloc.
- `void eafitos_error(const char *msg)` — Imprime error a stderr.
- `void eafitos_perror(const char *prefix)` — Imprime error con errno.
- `void trim(char *line)` — Elimina espacios al inicio y final.
- `char *trim_inplace(char *line)` — trim y retorna line.
