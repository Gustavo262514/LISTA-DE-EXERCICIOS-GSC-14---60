#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "portuguese");
	printf("\n***************************************************************************");
	printf("\n* Aluno: Gustavo Da Silva Castro - RA 0022142                             *");
	printf("\n**Programa: GSC-15 - Quantas caixas cabem no caminhão                     *");
	printf("\n***************************************************************************");
	printf("\n olá ");
	
	// ca: altura caminhão, cl: largura caminhão, cc: comprimento caminhão
	// cxa: altura caixa do caminhão, cxl: largura da caixa, cxc: comprimento da caixa
	float ca, cl, cc;
    float cxa, cxl, cxc;

    printf("\n Digite altura, largura e comprimento do caminhão (em metros): ");
    scanf("%f %f %f", &ca, &cl, &cc);

    printf("Digite altura, largura e comprimento da caixa (em metros): ");
    scanf("%f %f %f", &cxa, &cxl, &cxc);

    int qtd = (int)((ca / cxa) * (cl / cxl) * (cc / cxc));

    printf("Quantidade de caixas que cabem: %d\n", qtd);
	return 0;
}
