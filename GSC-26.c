#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-26 - Contar de 1 a 10                                     *");
    printf("\n***************************************************************************");

    int i;
    for(i = 1; i <= 10; i++) {
        printf("\n%d", i);
    }

    return 0;
}

