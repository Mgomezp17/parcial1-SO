# DESIGN - Shell EAFITos

## Objetivo

Shell educativa EAFITos con 6 comandos básicos y arquitectura escalable para 3+ personas.

## Módulos

- **core:** `main.c` (entrada), `shell_loop.c` (REPL), `parser.c` (tokenización).
- **commands:** `basic_commands.c` (listar, leer, tiempo, calc, ayuda, salir); stubs para file/system/advanced.
- **utils:** `memory_manager.c`, `error_handler.c`, `helpers.c`.

## Flujo

1. `main()` llama a `shell_loop()`.
2. El loop imprime el prompt, lee una línea con `fgets()`, la tokeniza con `parse_line()`.
3. Busca el comando en la tabla (patrón Command); si coincide, ejecuta la función; si es `salir`, sale del bucle.
4. Los comandos usan `utils` para errores y memoria; no se usa `system()`.

## Diagrama de módulos

```mermaid
flowchart LR
  subgraph core [core]
    main[main.c]
    loop[shell_loop.c]
    parser[parser.c]
  end
  subgraph commands [commands]
    basic[basic_commands.c]
  end
  subgraph utils [utils]
    mem[memory_manager.c]
    err[error_handler.c]
    help[helpers.c]
  end
  main --> loop
  loop --> parser
  loop --> basic
  parser --> help
  basic --> err
  basic --> mem
  loop --> mem
```

## Decisiones

- Tabla de comandos en `basic_commands.c`; el loop obtiene el puntero con `comandos_basicos_get()`.
- Buffer de línea fijo (512 bytes); sin `malloc` en el camino crítico del REPL para la línea.
- Errores unificados con `eafitos_error` / `eafitos_perror`.
