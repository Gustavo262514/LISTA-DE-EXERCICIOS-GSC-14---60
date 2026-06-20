#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-16 - Múltiplo de 3 e/ou 5                                 *");
    printf("\n***************************************************************************");

    int pedido;
    printf("\nDigite o número do pedido: ");
    scanf("%d", &pedido);

    if(pedido % 3 == 0 && pedido % 5 == 0)
        printf("\nGanhou refrigerante e sobremesa!\n");
    else if(pedido % 3 == 0)
        printf("\nGanhou refrigerante!\n");
    else if(pedido % 5 == 0)
        printf("\nGanhou sobremesa!\n");
    else
        printf("\nNão ganhou brinde.\n");

    return 0;
}

