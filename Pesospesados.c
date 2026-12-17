#include<stdio.h>

int main(void)
{
	int peso[10], i, opcoes, altura[10] ;
	float imc,media,somaimc;
	printf("1:Peso e altura \n 2:Calculo do IMC \n 3:média dos IMC's \n 0:sair");
	do{
	switch (opcoes)
	{
	case 1:
			for (i; i < 3; i++)
			{
				printf("diz-me quantos KG tem o %iº", i);
				scanf_s("%d", &peso);
				printf("diz-me quantos metros tem o %iº", i);
				scanf_s("%d", &altura);
			}
			break;
	case 2:
		for (i; i < 3; i++)
		{
			imc = peso[1] / (altura[i] * altura[i]);
			printf("o imc é:%2f");
				printf("IMC is: %.2f\n", imc);
		}
		break;

	case 3:
		somaimc = 0;
		for (int i = 0; i < 10; i++)
		{
			imc = peso[i] / (altura[i] * altura[i]);
			somaimc += imc;
		}
		media = somaimc / 10;
		printf("A media dos IMC's: %.2f\n", media);
		break;

	case 0:
		printf("Saí \n");
		break;
	default:
		printf("mas tu comes gelados com a testa? burro\n");
		break;

	}
} while (opcoes != 0);
	return 0;
}