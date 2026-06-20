#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-27 - Tabuada de um número                                 *");
    printf("\n***************************************************************************");

    int num, i;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    for(i = 1; i <= 10; i++) {
        printf("\n%d x %d = %d", num, i, num * i);
    }

    return 0;
}

