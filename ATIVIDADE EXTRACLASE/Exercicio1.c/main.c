#include <stdio.h>

//FUNCAO PARA CALCULAR A MEDIA DOS NUMEROS
float calculoMedia (int vetor[10], int tamanho){
	
	int i, soma = 0;
	float media;
	
	for(i=0; i<tamanho; i++) {
		soma = soma + vetor[i];
	}
	
	media = (float)soma / tamanho; //transformando a variavel soma (que e inteira) em um float, antes da divisao acontecer
	
	return media;
}

//FUNCAO PARA ENCONTRAR MAIOR NUMERO
int encontrarMaior(int vetor[10], int tamanho) {
	
    int i, maior = vetor[0];
    
    for(i = 1; i < tamanho; i++) {
    	
        if(vetor[i] > maior) {
            maior = vetor[i];
        }
    }
    
    return maior;
}

//FUNCAO PARA ENCONTRAR MENOR NUMERO
int encontrarMenor(int vetor[10], int tamanho) {
	
    int i, menor = vetor[0];
    
    for(i = 1; i < tamanho; i++) {
    	
        if(vetor[i] < menor) {
            menor = vetor[i];
        }
    }
    
    return menor;
}

//FUNCAO PARA CALCULAR NUMEROS PARES
int numerosPares(int vetor[10], int tamanho) {
	
    int i, pares = 0;
    
    for(i = 0; i < tamanho; i++) {
    	
        if(vetor[i] % 2 == 0) {
            pares++;
        }
    }
    return pares;
}

//FUNCAO PRINCIPAL
int main() {
	
	int vetorNumeros[10];
	float media;
	int maiorvalor, menorvalor, numpares;

	printf("Informe 10 numeros inteiros: \n");
	
	for(int i=0; i<10; i++){
		
		printf("%i numero: ", i+1);
		scanf("%d", &vetorNumeros[i]);
	}
	
	//chamando as funcoes para realizar as operacoes
	media = calculoMedia(vetorNumeros, 10);
	maiorvalor = encontrarMaior(vetorNumeros, 10);
	menorvalor = encontrarMenor(vetorNumeros, 10);
	numpares = numerosPares(vetorNumeros, 10);
	
	printf("\n--------RESULTADOS--------\n");
    printf("Media: %.2f\n", media);
    printf("Maior valor: %d\n", maiorvalor);
    printf("Menor valor: %d\n", menorvalor);
    printf("Quantidade de pares: %d\n", numpares);

	
	return 0;
}