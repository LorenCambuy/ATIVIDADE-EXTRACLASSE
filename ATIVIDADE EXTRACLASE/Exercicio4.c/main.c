#include <stdio.h>

float soma(float a, float b){
	
	float soma_num = a + b;
	return soma_num;
}

float subtracao(float a, float b){
	
	float subtracao_num = a - b;
	return subtracao_num;
}

float divisao(float a, float b){
	
	float divisao_num = a / b;
	return divisao_num;
}

float multiplicacao(float a, float b){
	
	float multiplicacao_num = a * b;
	return multiplicacao_num;
}

int main() {
	
	float num1 = 0, num2 = 0, resultado = 0;
	int opcao = 0;
	
	printf("Informe o primeiro valor: ");
	scanf("%f", &num1);
	
	printf("Informe o segundo valor: ");
	scanf("%f", &num2);
	
	printf("\n");
	printf("ESCOLHA UMA OPERACAO:");
    printf("\n 1 - SOMA");
    printf("\n 2 - SUBTRACAO");
    printf("\n 3 - DIVISAO");
    printf("\n 4 - MULTIPLICACAO");
    printf("\n 5 - SAIR");
    printf("\n OPCAO: ");
    scanf("%d", &opcao);
	
	switch(opcao){
		
		case 1: 
			resultado = soma(num1, num2);
			printf("\n Soma e: %.2f", resultado);
			break;
			
		case 2: 
			resultado = subtracao(num1, num2);
			printf("\n Subtracao e: %.2f", resultado);
			break;
			
		case 3: 
		
			if (num2 == 0) {
                printf("\nErro: divisao por zero nao e permitida!\n");
                return 0;
            }
            
			resultado = divisao(num1, num2);
			printf("\n Divisao e: %.2f", resultado);
			break;
		
		case 4: 
			resultado = multiplicacao(num1, num2);
			printf("\n Multiplicacao e: %.2f", resultado);
			break;
			
		case 5:
			printf("\n Programa encerrado");
			return 0;
		
		default:
    		printf("\nOpcao invalida, tente novamente \n");
					
	}
	
	return 0;
}