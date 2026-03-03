# Guía de uso - Shell EAFITos

## Compilación

Desde la raíz del proyecto (`proyecto_1/`):

```bash
make
# o
make build
```

El ejecutable se genera en `build/eafitos`.

## Ejecución

```bash
./build/eafitos
# o
make run
```

Verás `EAFITos> `. Escribe comandos y pulsa Enter.

## Comandos básicos

| Comando | Uso                             | Descripción                                 |
| ------- | ------------------------------- | ------------------------------------------- |
| listar  | `listar`                        | Muestra el contenido del directorio actual. |
| leer    | `leer <archivo>`                | Muestra el contenido del archivo de texto.  |
| tiempo  | `tiempo`                        | Muestra fecha y hora actual.                |
| calc    | `calc <num1> <operador> <num2>` | Calculadora: operadores +, -, \*, /         |
| ayuda   | `ayuda`                         | Lista los comandos disponibles.             |
| salir   | `salir`                         | Termina la shell.                           |

## Ejemplos

```
EAFITos> listar
EAFITos> leer README.md
EAFITos> tiempo
EAFITos> calc 10 / 3
EAFITos> ayuda
EAFITos> salir
```

## Errores

- Si el comando no existe: "Comando no reconocido. Escriba 'ayuda' para ver comandos."
- Si falta un argumento (p. ej. `leer` sin archivo): se muestra el mensaje de uso.
- Si un archivo no existe: se muestra el error del sistema.
