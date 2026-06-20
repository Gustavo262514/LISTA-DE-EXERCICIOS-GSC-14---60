#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-29 - Números pares de 0 a 50                              *");
    printf("\n***************************************************************************");

    int i;
    for(i = 0; i <= 50; i += 2) {
        printf("\n%d", i);
    }

    return 0;
}

