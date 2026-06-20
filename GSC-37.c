#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-37 - Soma de números até digitar zero                     *");
    printf("\n***************************************************************************");

    int num, soma = 0;
    printf("\nDigite números (0 para encerrar): ");
    scanf("%d", &num);

    while(num != 0) {
        soma += num;
        scanf("%d", &num);
    }

    printf("\nSoma total: %d\n", soma);

    return 0;
}

