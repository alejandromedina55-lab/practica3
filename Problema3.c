//
// Created by Alexm on 07/03/2026.
//
#include <stdio.h>
#include "aleatorio.c"
#include "barajas.c"

int main() {

    initAleatorio();
    int Dado1,Dado2,Dado3,menor, mayor;
    char carta1,carta2,carta3,menor2, mayor2;
    Dado1 = lanzarDado();
    Dado2 = lanzarDado();
    Dado3 = lanzarDado();
    carta1= encontrar_carta(Dado1);
    carta2=encontrar_carta(Dado2);
    carta3=encontrar_carta(Dado3);

    menor= encontrar_menor(Dado1,Dado2,Dado3);
    menor2=encontrar_carta(menor);

    mayor= encontrar_mayor(Dado1,Dado2,Dado3);
    mayor2=encontrar_carta(mayor);


    printf("Cartas: %c %c %c\nla carta menor es %c y el mayor es %c",carta1, carta2, carta3, menor2,mayor2);
    printf("\nesas 3 cartas sumadas da como resultado %d",suma_cartas(Dado1,Dado2,Dado3));

    return 0;
}
