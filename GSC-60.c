#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-60 - O Validador de Dias Úteis                            *");
    printf("\n***************************************************************************");

    int dia;
    printf("\nDigite um número de 1 a 7 (1=Domingo, 2=Segunda...): ");
    scanf("%d", &dia);

    switch(dia) {
        case 2: case 3: case 4: case 5: case 6:
            printf("\nDia Útil. Acesso liberado para o trabalho.\n");
            break;
        case 1: case 7:
            printf("\nFim de Semana. Prédio fechado.\n");
            break;
        default:
            printf("\nNúmero de dia inválido.\n");
    }

    return 0;
}

