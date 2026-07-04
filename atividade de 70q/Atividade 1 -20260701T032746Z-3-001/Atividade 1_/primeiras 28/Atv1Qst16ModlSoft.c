//Atividade 1 - Gabriel Victor - 28/06/26
//Questao 16

#include <stdio.h>

int main( ) {

	float p1, p2, p3, media, exame, mediaf;

	printf("Digite sua nota da primeira avaliação: ");
	scanf("%f", &p1);

	printf("Digite sua nota da segunda avaliação: ");
	scanf("%f", &p2);

	printf("Digite sua nota da terceira avaliação: ");
	scanf("%f", &p3);

	media = (p1 + p2 + p3) /3 ;

	if (media >= 7) {
		printf("O resultado da sua média é igual a: %1f\n", media);
		printf("Parabéns, você já está aprovado!\n");
	}
	 else if (media >=3) {
		printf("O resultado da sua média é igual a: %.1f\n", media);
		printf("Você ainda não passou, mas terá chance de fazer um exame. \n");
	
		printf("Digite a nota do exame: ");
		scanf("%f", &exame);
		
		mediaf = (media + exame) /2;
		
	        if (mediaf >=5) {
	            printf("Parabéns, você foi aprovado pelo exame \n");
	            printf("Media Final: %.1f", mediaf);
	        } else printf("Situação Acadêmica: Reprovado.");
		
	}
else {
		printf("O resultado da sua média é igual a: %.1f\n", media);
		printf("Situação acadêmica: Reprovado sem direito a exame. ");
	}



	return 0;
}
