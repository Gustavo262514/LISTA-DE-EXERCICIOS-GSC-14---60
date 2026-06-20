#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-25 - Notas e aprovação                                    *");
    printf("\n***************************************************************************");

    float media;
    printf("\nDigite a média final do aluno: ");
    scanf("%f", &media);

    if(media >= 7)
        printf("\nAluno aprovado!\n");
    else if(media >= 5)
        printf("\nAluno em recuperação.\n");
    else
        printf("\nAluno reprovado.\n");

    return 0;
}

