#include <stdio.h>

//FUNCAO PARA CALCULAR A SOMA DOS DIGITOS DE UM NUMERO INTEIRO
int somar_digitos (int n){
	
	int soma = 0;
	
	while (n>0){
		soma = soma + (n % 10); //pegando o ultimo digito atraves do operador que retorna o RESTO da DIVISAO
		n = n /10;
	}
	
	return soma;
	
}

//FUNCAO PRINCIPAL
int main() {
	
	int numero = 0, resultado = 0;
	
	printf("Digite um numero inteiro: ");
	scanf("%d", &numero);
	
	resultado = somar_digitos(numero);
	
	printf("\n");
	printf("A soma dos digitos [%d] e : %d", numero, resultado);
	
	return 0;
}