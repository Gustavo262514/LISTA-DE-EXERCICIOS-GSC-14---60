#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-20 - Ano bissexto                                         *");
    printf("\n***************************************************************************");

    int ano;
    printf("\nDigite um ano: ");
    scanf("%d", &ano);

    if((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        printf("\nO ano %d é bissexto!\n", ano);
    else
        printf("\nO ano %d não é bissexto.\n", ano);

    return 0;
}

