#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-44 - Contar dígitos de um número                          *");
    printf("\n***************************************************************************");

    int num, cont = 0;
    printf("\nDigite um número positivo: ");
    scanf("%d", &num);

    while(num > 0) {
        num /= 10;
        cont++;
    }

    printf("\nO número possui %d dígitos.\n", cont);

    return 0;
}

