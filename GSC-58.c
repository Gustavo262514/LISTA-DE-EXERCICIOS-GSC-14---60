#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    printf("\n***************************************************************************");
    printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
    printf("\n**Programa: GSC-58 - A Calculadora de Bolso de 4 Operações                *");
    printf("\n***************************************************************************");

    float a, b;
    char op;
    printf("\nDigite dois números: ");
    scanf("%f %f", &a, &b);
    printf("Digite a operação (+ - * /): ");
    scanf(" %c", &op);

    switch(op) {
        case '+': printf("\nResultado: %.2f\n", a+b); break;
        case '-': printf("\nResultado: %.2f\n", a-b); break;
        case '*': printf("\nResultado: %.2f\n", a*b); break;
        case '/': 
            if(b != 0) printf("\nResultado: %.2f\n", a/b);
            else printf("\nErro: divisão por zero!\n");
            break;
        default: printf("\nOperação matemática não reconhecida.\n");
    }

    return 0;
}

