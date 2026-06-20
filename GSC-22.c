#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-22 - Par ou ímpar                                         *");
    printf("\n***************************************************************************");

    int num;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    if(num % 2 == 0)
        printf("\nO número é par.\n");
    else
        printf("\nO número é ímpar.\n");

    return 0;
}

