#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-46 - Contar de 1 a 10 com do...while                      *");
    printf("\n***************************************************************************");

    int i = 1;
    do {
        printf("\n%d", i);
        i++;
    } while(i <= 10);

    return 0;
}

