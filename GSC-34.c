#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-34 - Verificar se um número é primo                       *");
    printf("\n***************************************************************************");

    int num, i, cont = 0;
    printf("\nDigite um número: ");
    scanf("%d", &num);

    for(i = 1; i <= num; i++) {
        if(num % i == 0) {
            cont++;
        }
    }

    if(cont == 2)
        printf("\nO número %d é primo.\n", num);
    else
        printf("\nO número %d não é primo.\n", num);

    return 0;
}

