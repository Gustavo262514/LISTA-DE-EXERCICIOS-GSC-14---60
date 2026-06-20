#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-36 - Contar até 10 com while                              *");
    printf("\n***************************************************************************");

    int i = 1;
    while(i <= 10) {
        printf("\n%d", i);
        i++;
    }

    return 0;
}

