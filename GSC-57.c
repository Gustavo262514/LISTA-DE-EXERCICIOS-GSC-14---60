#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-57 - A Central do Brinquedo Eletrônico                    *");
    printf("\n***************************************************************************");

    char cor[20];
    printf("\nDigite a cor que acendeu: ");
    scanf("%s", cor);

    if(strcmp(cor, "verde") == 0)
        printf("\nVamos brincar lá fora!\n");
    else if(strcmp(cor, "amarelo") == 0)
        printf("\nEstou ficando com soninho...\n");
    else if(strcmp(cor, "vermelho") == 0)
        printf("\nEstou com fome, hora do lanche!\n");
    else
        printf("\nCor desconhecida.\n");

    return 0;
}

