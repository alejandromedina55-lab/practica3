//
// Created by Alexm on 01/03/2026.
//

#include <stdio.h>

int main() {
    char deck[]={'3','4','5','6','7','8','9','0','J','Q','K'};
    char deck_symbols[]={'S','H','C','P','D'};
        for (int i=0; i<5;i++) {
    printf("\nDeck de %c:\n",deck_symbols[i]);
    for (int j=0; j<11;j++) {
        printf("%c - %c\n",deck[j],deck_symbols[i]);
    }
        }


    return 0;
}