#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-40 - Tabuada com while                                    *");
    printf("\n***************************************************************************");

    int num, i = 1;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    while(i <= 10) {
        printf("\n%d x %d = %d", num, i, num * i);
        i++;
    }

    return 0;
}

