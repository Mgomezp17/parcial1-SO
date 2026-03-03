/*
 * main.c - Punto de entrada del shell EAFITos
 */
#include "shell.h"
#include "parser.h"
#include "commands.h"
#include "utils.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;
    shell_loop();
    return 0;
}
