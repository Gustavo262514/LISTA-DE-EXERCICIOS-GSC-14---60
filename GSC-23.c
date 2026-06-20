#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-23 - Maior de dois números                                *");
    printf("\n***************************************************************************");

    int a, b;
    printf("\nDigite dois números: ");
    scanf("%d %d", &a, &b);

    if(a > b)
        printf("\nO maior número é: %d\n", a);
    else if(b > a)
        printf("\nO maior número é: %d\n", b);
    else
        printf("\nOs números são iguais.\n");

    return 0;
}

