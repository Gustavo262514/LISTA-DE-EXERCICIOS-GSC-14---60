#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-59 - O Assistente de Direção (GPS Sem Mapa)               *");
    printf("\n***************************************************************************");

    char letra;
    printf("\nDigite a direção (n, s, l, o): ");
    scanf(" %c", &letra);

    switch(letra) {
        case 'n': printf("\nSeguir para o Norte.\n"); break;
        case 's': printf("\nSeguir para o Sul.\n"); break;
        case 'l': printf("\nVirar à Leste (Direita).\n"); break;
        case 'o': printf("\nVirar à Oeste (Esquerda).\n"); break;
        default: printf("\nComando inválido! Pare o robô.\n");
    }

    return 0;
}

