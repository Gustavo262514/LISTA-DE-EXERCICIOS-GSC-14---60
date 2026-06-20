#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-49 - Pedir senha até acertar                              *");
    printf("\n***************************************************************************");

    int senha;
    do {
        printf("\nDigite a senha: ");
        scanf("%d", &senha);
    } while(senha != 1111);

    printf("\nAcesso liberado!\n");

    return 0;
}

