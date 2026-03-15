//
// Created by Alexm on 07/03/2026.
//
#include <stdio.h>
#include "barajas.c"

void excluir_color();
void excluir_valor();

int main() {
    char respuesta1='T';

        printf("Que quiere excluir?\n");
        printf("[C] Colores.\n");
        printf("[V] valores.\n");
        scanf("%c",&respuesta1);
        getchar();

        switch (respuesta1) {
            case 'C':
            case 'c':
                excluir_color();
                break;
            case 'V':
                case 'v':
                excluir_valor();

        }


    return 0;
}
