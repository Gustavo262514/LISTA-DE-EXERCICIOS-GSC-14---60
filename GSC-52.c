#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-52 - Soma até o número ser múltiplo de 10                 *");
    printf("\n***************************************************************************");

    int num, soma = 0;
    do {
        printf("\nDigite um número: ");
        scanf("%d", &num);
        soma += num;
    } while(num % 10 != 0);

    printf("\nSoma total: %d\n", soma);

    return 0;
}

