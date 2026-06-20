#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-51 - Contagem regressiva de 10 até 1                      *");
    printf("\n***************************************************************************");

    int i = 10;
    do {
        printf("\n%d", i);
        i--;
    } while(i >= 1);

    return 0;
}

