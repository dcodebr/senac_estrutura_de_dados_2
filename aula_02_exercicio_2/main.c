#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	int dias = 0, anos = 0, meses = 0;
		
	setlocale(LC_ALL, "Portuguese");
    printf("Informe a quantidade de dias:");
    scanf("%d", &dias);
    
    anos = dias / 360;
	meses = dias / 30 - anos * 12;
	dias = dias - anos * 360 - meses * 30;
    
    printf("em anos: %d\n", anos);
    printf("em meses: %d\n", meses);
    printf("em dias: %d\n", dias);
    return 0;
}