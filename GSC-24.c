#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-24 - Pode votar?                                          *");
    printf("\n***************************************************************************");

    int idade;
    printf("\nDigite sua idade: ");
    scanf("%d", &idade);

    if(idade >= 16)
        printf("\nVocê pode votar!\n");
    else
        printf("\nVocê ainda não pode votar.\n");

    return 0;
}

