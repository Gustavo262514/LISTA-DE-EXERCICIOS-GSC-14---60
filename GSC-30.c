#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-30 - Fatorial de um número                                *");
    printf("\n***************************************************************************");

    int num, fat = 1, i;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    for(i = 1; i <= num; i++) {
        fat *= i;
    }

    printf("\nO fatorial de %d é: %d\n", num, fat);

    return 0;
}

