#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-56 - O Menu do Fast-Food Digital                          *");
    printf("\n***************************************************************************");

    int opcao;
    printf("\nDigite o número do combo (1 a 4): ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1: printf("\nCombo Hambúrguer + Batata + Refri - R$ 30,00\n"); break;
        case 2: printf("\nCombo Pizza Brotinho + Refri - R$ 25,00\n"); break;
        case 3: printf("\nCombo Salada + Suco Natural - R$ 22,00\n"); break;
        case 4: printf("\nCombo Balde de Frango + Molho - R$ 35,00\n"); break;
        default: printf("\nOpção inválida! Escolha de 1 a 4.\n");
    }

    return 0;
}

