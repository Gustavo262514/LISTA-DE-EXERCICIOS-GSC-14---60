#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-50 - Número positivo obrigatório                          *");
    printf("\n***************************************************************************");

    int num;
    do {
        printf("\nDigite um número positivo: ");
        scanf("%d", &num);
    } while(num <= 0);

    printf("\nNúmero aceito: %d\n", num);

    return 0;
}

