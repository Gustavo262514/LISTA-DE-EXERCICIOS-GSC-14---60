#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-28 - Soma dos 100 primeiros números naturais              *");
    printf("\n***************************************************************************");

    int soma = 0, i;
    for(i = 1; i <= 100; i++) {
        soma += i;
    }

    printf("\nA soma dos 100 primeiros números naturais é: %d\n", soma);

    return 0;
}

