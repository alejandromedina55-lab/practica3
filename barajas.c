//
// Created by Alexm on 07/03/2026.
//
#include <stdio.h>
#include "barajas.h"
#define CARTAS 11
#define CATEGORIAS 5

void excluir_color() {
    char deck[CARTAS]={'3','4','5','6','7','8','9','0','J','Q','K'};
    char vector_colores[CATEGORIAS];
    char respuesta;
    printf("\n\nInserte la inicial de lo que se quiere eliminar.\n");
    printf("[A] Amarillo \n");
    printf("[R] Rojo \n");
    printf("[N] Negro \n");
    printf("[V] Verde \n");
    printf("[Z] Azul \n");
    printf("[D] NINGUNO\n");
    printf("Su respuesta: ");
    scanf("%c",&respuesta);

    switch (respuesta) {
        case 'A':
        case 'a':
            vector_colores[0]='H';
            vector_colores[1]='C';
            vector_colores[2]='P';
            vector_colores[3]='D';
            vector_colores[4]='0';
            break;
        case 'R':
        case 'r':
            //{'S','H','C','S','D'};
            vector_colores[0]='S';
            vector_colores[1]='C';
            vector_colores[2]='P';
            vector_colores[3]='D';
            vector_colores[4]='0';
            break;
        case 'N':
        case 'n':
            //{'S','H','C','S','D'};
            vector_colores[0]='S';
            vector_colores[1]='H';
            vector_colores[2]='P';
            vector_colores[3]='D';
            vector_colores[4]='0';
            break;
        case 'V':
        case 'v':
            //{'S','H','C','S','D'};
            vector_colores[0]='S';
            vector_colores[1]='H';
            vector_colores[2]='C';
            vector_colores[3]='D';
            vector_colores[4]='0';
            break;
        case 'Z':
        case 'z':
            //{'S','H','C','S','D'};
            vector_colores[0]='S';
            vector_colores[1]='H';
            vector_colores[2]='C';
            vector_colores[3]='P';
            vector_colores[4]='0';
            break;
        case 'D':
        case 'd':
            //{'S','H','C','S','D'};
            vector_colores[0]='S';
            vector_colores[1]='H';
            vector_colores[2]='C';
            vector_colores[3]='P';
            vector_colores[4]='D';
            break;
        default:
            printf("Eso no es una opción.");
            vector_colores[0]='4';
    }
    if (vector_colores[0]=='4') {
        printf("Ni modo.");
    }else {
        if (vector_colores[4]!='0') {
            for (int i=0; i<5;i++) {

                printf("\nDeck de %c:\n",vector_colores[i]);
                for (int j=0; j<11;j++) {
                    printf("%c - %c\n",deck[j],vector_colores[i]);
                }
            }
        }else {
            for (int i=0; i<4;i++) {

                printf("\nDeck de %c:\n",vector_colores[i]);
                for (int j=0; j<11;j++) {
                    printf("%c - %c\n",deck[j],vector_colores[i]);
                }
            }
        }
    }
}

/////////////////////////////////////////////

void excluir_valor() {
    char deck_symbols[CATEGORIAS]={'S','H','C','P','D'};
    char deck[CARTAS]={'3','4','5','6','7','8','9','0','J','Q','K'};
    int respuesta;
    char EXCLUIR;
    char EX;
    printf("\n\nInserte el valor de lo que se quiere eliminar.\n");
    printf("(Un valor entre 3-13) \n");
    scanf("%d",&respuesta);

    switch (respuesta) {
        case 3:
            EXCLUIR='3';
            break;
        case 4:
            EXCLUIR='4';
            break;
        case 5:
            EXCLUIR='5';
            break;
        case 6:
            EXCLUIR='6';
            break;
        case 7:
            EXCLUIR='7';
            break;
        case 8:
            EXCLUIR='8';
            break;
        case 9:
            EXCLUIR='9';
            break;
        case 10:
            EXCLUIR='0';
            break;
        case 11:
            EXCLUIR='J';
            break;
        case 12:
            EXCLUIR='Q';
            break;
        case 13:
            EXCLUIR='K';
            break;
        default:
            printf("Eso no es un número valido.");
            EXCLUIR= 'W';
    }

    if (EXCLUIR=='W') {
    }else {
        for (int i=0; i<5;i++) {
            printf("\nDeck de %c:\n",deck_symbols[i]);
            for (int j=0; j<11;j++) {
                if (deck[j]!=EXCLUIR) {
                    printf("%c - %c\n",deck[j],deck_symbols[i]);
                }
            }
        }
    }
}

////////////////////////////////

int encontrar_menor(int Dado1, int Dado2, int Dado3) {
    int menos;
    if ((Dado1==Dado2) && (Dado1==Dado3)) {
        menos=Dado1;
    }else {
        if (Dado1<Dado2) {
            if (Dado1<=Dado3) {
                menos=Dado1;
            }else {
                if (Dado3<=Dado2) {
                    menos=Dado3;
                }else {
                    menos=Dado2;
                }
            }
        }else {
            if (Dado2<=Dado3) {
                menos=Dado2;
            }else {
                menos=Dado3;
            }
        }
    }


    return menos;
}

////////////////////////////////

int encontrar_mayor(int Dado1, int Dado2, int Dado3) {
    int mas;
    if ((Dado1==Dado2) && (Dado1==Dado3)) {
        mas=Dado1;
    }else {
        if (Dado1>Dado2) {
            if (Dado1>=Dado3) {
                mas=Dado1;
            }else {
                if (Dado3>=Dado2) {
                    mas=Dado3;
                }else {
                    mas=Dado2;
                }
            }
        }else {
            if (Dado2>=Dado3) {
                mas=Dado2;
            }else {
                mas=Dado3;
            }
        }
    }


    return mas;
}


////////////////////////////////

char encontrar_carta(int numero) {
    char carta;
    switch (numero) {
        case 1:
            carta='3';
            break;
        case 2:
            carta='4';
            break;
        case 3:
            carta='5';
            break;
        case 4:
            carta='6';
            break;
        case 5:
            carta='7';
            break;
        case 6:
            carta='8';
            break;
        case 7:
            carta='9';
            break;
        case 8:
            carta='0';
            break;
        case 9:
            carta='J';
            break;
        case 10:
            carta='Q';
            break;
        case 11:
            carta='K';
            break;
    }
    return carta;
}

/////////////////////////////

int suma_cartas(int Dado1, int Dado2,int Dado3) {
    int numero[3]={Dado1,Dado2,Dado3};
    int numero_real[3];
    int resultado;
    for (int i=0;i<3;i++) {
        switch (numero[i]) {
            case 1:
                numero_real[i]=3;
                break;
            case 2:
                numero_real[i]=4;
                break;
            case 3:
                numero_real[i]=5;
                break;
            case 4:
                numero_real[i]=6;
                break;
            case 5:
                numero_real[i]=7;
                break;
            case 6:
                numero_real[i]=8;
                break;
            case 7:
                numero_real[i]=9;
                break;
            case 8:
                numero_real[i]=10;
                break;
            case 9:
                numero_real[i]=11;
                break;
            case 10:
                numero_real[i]=12;
                break;
            case 11:
                numero_real[i]=13;
                break;
        }
    }
    resultado=numero_real[0]+numero_real[1]+numero_real[2];

return resultado;
}