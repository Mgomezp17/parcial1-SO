# EAFITos - Shell educativa

Shell en C para la materia Sistemas Operativos (Reto 1). Implementa los 6 comandos básicos y sigue la arquitectura recomendada para equipos de 3+ personas.

## Estructura del proyecto

```
proyecto_1/
├── src/
│   ├── core/           # main.c, shell_loop.c, parser.c
│   ├── commands/       # basic_commands.c (+ stubs file/system/advanced)
│   └── utils/          # memory_manager.c, error_handler.c, helpers.c
├── include/            # shell.h, commands.h, parser.h, utils.h
├── tests/              # unit_tests.c, integration_tests.c, test_runner.sh
├── docs/               # API.md, DESIGN.md, USER_GUIDE.md
├── scripts/            # build.sh, format.sh
├── Makefile
├── README.md
├── CONTRIBUTORS.md
└── CHANGELOG.md
```

## Requisitos

- Compilador C11 (gcc o clang)
- Make

## Compilación

```bash
make
# Ejecutable: build/eafitos
```

O desde `scripts/`:

```bash
./scripts/build.sh
```

## Uso

```bash
./build/eafitos
# o
make run
```

Comandos: `listar`, `leer <archivo>`, `tiempo`, `calc <num1> <op> <num2>`, `ayuda`, `salir`.

<!-- ## Pruebas

```bash
./tests/test_runner.sh
``` -->

## Documentación

- [docs/USER_GUIDE.md](docs/USER_GUIDE.md) — Guía de uso
- [docs/API.md](docs/API.md) — API de funciones
- [docs/DESIGN.md](docs/DESIGN.md) — Diseño y módulos

## Integrantes y contribución

Ver [CONTRIBUTORS.md](CONTRIBUTORS.md).

## Licencia

Ver [LICENSE](LICENSE) si aplica.
