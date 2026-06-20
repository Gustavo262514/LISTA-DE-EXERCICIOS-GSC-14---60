#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-35 - Números de Fibonacci (n termos)                      *");
    printf("\n***************************************************************************");

    int n, i;
    int a = 0, b = 1, prox;

    printf("\nDigite a quantidade de termos: ");
    scanf("%d", &n);

    printf("\nSequência de Fibonacci:\n");
    for(i = 1; i <= n; i++) {
        printf("%d ", a);
        prox = a + b;
        a = b;
        b = prox;
    }

    return 0;
}

