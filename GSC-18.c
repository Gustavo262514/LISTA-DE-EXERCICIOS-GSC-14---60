#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-18 - Login simples                                        *");
    printf("\n***************************************************************************");

    char usuario[20], senha[20];
    printf("\nDigite o usuário: ");
    scanf("%s", usuario);
    printf("Digite a senha: ");
    scanf("%s", senha);

    if(strcmp(usuario, "admin") == 0 && strcmp(senha, "1234") == 0)
        printf("\nAcesso permitido!\n");
    else
        printf("\nAcesso negado!\n");

    return 0;
}

