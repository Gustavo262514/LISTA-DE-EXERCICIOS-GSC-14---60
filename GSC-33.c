#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-33 - Múltiplos de 3 entre 1 e 30                          *");
    printf("\n***************************************************************************");

    int i;
    for(i = 1; i <= 30; i++) {
        if(i % 3 == 0) {
            printf("\n%d", i);
        }
    }

    return 0;
}

