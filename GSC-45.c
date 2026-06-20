#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-45 - Menu até escolher sair                               *");
    printf("\n***************************************************************************");

    int opcao = 0;
    while(opcao != 2) {
        printf("\nMenu:\n1 - Mensagem\n2 - Sair\nEscolha: ");
        scanf("%d", &opcao);

        if(opcao == 1) {
            printf("\nVocê escolheu a mensagem!\n");
        } else if(opcao != 2) {
            printf("\nOpção inválida!\n");
        }
    }

    printf("\nPrograma encerrado.\n");

    return 0;
}

