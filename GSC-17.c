#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-17 - Sensor do Parque Temático                            *");
    printf("\n***************************************************************************");

    int altura;
    printf("\nDigite a altura da criança em cm: ");
    scanf("%d", &altura);

    if(altura >= 140)
        printf("\nLuz verde: Liberado!\n");
    else
        printf("\nLuz vermelha: Barrado!\n");

    return 0;
}

