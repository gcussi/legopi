/*
 * macro1.c - Ejemplo Macros
 * Author: Grover Cussi
 */

#include <stdio.h>

int main(void)
{
    #ifndef TEST
    printf("Prueba Macro\n");
    #endif
    printf("Prueba\n");
    return 0;
}
