#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-21 - Número positivo ou negativo                          *");
    printf("\n***************************************************************************");

    int num;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    if(num > 0)
        printf("\nO número é positivo.\n");
    else if(num < 0)
        printf("\nO número é negativo.\n");
    else
        printf("\nO número é zero.\n");

    return 0;
}

