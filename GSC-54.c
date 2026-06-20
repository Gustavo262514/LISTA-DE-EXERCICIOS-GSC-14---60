#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-54 - Validar número entre 1 e 5                           *");
    printf("\n***************************************************************************");

    int num;
    do {
        printf("\nDigite um número entre 1 e 5: ");
        scanf("%d", &num);
    } while(num < 1 || num > 5);

    printf("\nNúmero válido: %d\n", num);

    return 0;
}

