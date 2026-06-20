#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-55 - Ler números e mostrar o maior                        *");
    printf("\n***************************************************************************");

    int num, maior = 0;
    do {
        printf("\nDigite um número (negativo para encerrar): ");
        scanf("%d", &num);
        if(num >= 0 && num > maior) {
            maior = num;
        }
    } while(num >= 0);

    printf("\nO maior número digitado foi: %d\n", maior);

    return 0;
}

