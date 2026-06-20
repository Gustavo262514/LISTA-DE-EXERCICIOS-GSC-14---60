#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-43 - Soma dos pares entre 1 e 100                         *");
    printf("\n***************************************************************************");

    int i = 1, soma = 0;
    while(i <= 100) {
        if(i % 2 == 0) {
            soma += i;
        }
        i++;
    }

    printf("\nA soma dos números pares entre 1 e 100 é: %d\n", soma);

    return 0;
}

