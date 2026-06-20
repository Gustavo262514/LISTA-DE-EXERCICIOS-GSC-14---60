#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-31 - Contagem regressiva                                  *");
    printf("\n***************************************************************************");

    int i;
    for(i = 10; i >= 1; i--) {
        printf("\n%d", i);
    }

    return 0;
}

