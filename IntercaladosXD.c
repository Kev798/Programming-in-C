#include <stdio.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL, "");
	int Vetor1[10], Vetor2[10], Vetor3[20],i;
	for (i = 0; i < 10; i++)
	{
		printf("Diz o %iº numero do vetor 1: ",(i + 1));
		scanf_s("%d", &Vetor1[i]);
		printf("Diz o %iº numero do vetor 2 :", (i + 1));
		scanf_s("%d", &Vetor2[i]);

	}
	for (i = 0; i < 10; i++)
	{
		Vetor3[i+1] = Vetor1[i];
		Vetor3[i+1+i] = Vetor2[i];
	}
	for (i = 0; i < 20; i++)
	{
		printf("%i", Vetor3[i]);
	}
	return 0;
}