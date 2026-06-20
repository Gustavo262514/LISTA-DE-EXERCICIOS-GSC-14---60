#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-47 - Tabuada de um número com do...while                  *");
    printf("\n***************************************************************************");

    int num, i = 1;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    do {
        printf("\n%d x %d = %d", num, i, num * i);
        i++;
    } while(i <= 10);

    return 0;
}

