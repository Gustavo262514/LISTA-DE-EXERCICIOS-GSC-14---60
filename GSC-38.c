#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-38 - Senha correta                                        *");
    printf("\n***************************************************************************");

    char senha[20];
    while(1) {
        printf("\nDigite a senha: ");
        scanf("%s", senha);

        if(strcmp(senha, "1234") == 0) {
            printf("\nAcesso liberado!\n");
            break;
        } else {
            printf("\nSenha incorreta, tente novamente.\n");
        }
    }

    return 0;
}

