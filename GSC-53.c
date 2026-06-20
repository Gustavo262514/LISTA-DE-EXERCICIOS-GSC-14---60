#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-53 - Confirmar saída com 's'                              *");
    printf("\n***************************************************************************");

    char opcao;
    do {
        printf("\nDeseja sair? (s/n): ");
        scanf(" %c", &opcao);
    } while(opcao != 's');

    printf("\nPrograma encerrado.\n");

    return 0;
}

