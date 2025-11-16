#include <stdio.h>

//FUNCAO PARA VERIFICAR SE E ANO BISSEXTO
int ano_bissexto (int ano){
	 
	//bissexto se for divisivel por 4
    //exceto se for divisivel por 100 - nao e bissexto
    //exceto se for divisivel por 400 - e bissexto
	
	if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
		
        return 1;
    } 
	else {
        return 0;
    }
	
}

int main() {
	
	int ano;
	
	printf("Digite um ano: ");
	scanf("%d", &ano);
	
	printf("\n");
	
	if(ano_bissexto(ano)){
		
		printf("[%d] e um ano bissexto.\n", ano);
	}
	else{
		
		printf("[%d] NAO e um ano bissexto.\n", ano);	
	}
    
	return 0;
}