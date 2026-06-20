#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-48 - Menu com opção de sair                               *");
    printf("\n***************************************************************************");

    int opcao;
    do {
        printf("\nMenu:\n1 - Mensagem\n2 - Sair\nEscolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("\nVocê escolheu a mensagem!\n");
                break;
            case 2:
                printf("\nSaindo do programa...\n");
                break;
            default:
                printf("\nOpção inválida!\n");
        }
    } while(opcao != 2);

    return 0;
}

