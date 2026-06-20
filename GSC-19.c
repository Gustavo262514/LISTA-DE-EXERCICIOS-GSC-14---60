#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-19 - Ordem crescente                                      *");
    printf("\n***************************************************************************");

    int a, b, c, temp;
    printf("\nDigite três números: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b) { temp = a; a = b; b = temp; }
    if(b > c) { temp = b; b = c; c = temp; }
    if(a > b) { temp = a; a = b; b = temp; }

    printf("\nOrdem crescente: %d %d %d\n", a, b, c);

    return 0;
}

