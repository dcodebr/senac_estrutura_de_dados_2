#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "Portuguese");
	
	int idade, dias;
	
    printf("Informe a sua idade: ");
    scanf("%d", &idade);
    
    dias = idade * 365;
    
    printf("Sua idade em dias é %b", &dias);
    return 0;
}