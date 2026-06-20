#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-42 - Quantidade de números ímpares digitados              *");
    printf("\n***************************************************************************");

    int num, i = 1, cont = 0;
    while(i <= 10) {
        printf("\nDigite o %dº número: ", i);
        scanf("%d", &num);
        if(num % 2 != 0) {
            cont++;
        }
        i++;
    }

    printf("\nQuantidade de números ímpares: %d\n", cont);

    return 0;
}

