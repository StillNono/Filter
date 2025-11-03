#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void print_sol(int tam, int *saida)
{
	int i = 0;
	while (i < tam)
	{
		printf("%d", saida[i]);
		printf(" ");
		i++;
	}
	printf("\n");

}


void powerset(int alvo, int *array, int *saida, int tam, int tam_saida, int i, int soma)
{
	if (i == tam)
	{
		if (soma == alvo)
		{
			print_sol(tam_saida, saida);
			return ;
		}
		return ;
	}
	saida[tam_saida] = array[i];
	powerset(alvo, array, saida, tam, tam_saida + 1, i + 1, soma + array[i]);
	powerset(alvo, array, saida, tam, tam_saida, i + 1, soma);
}

int main(int ac, char **av)
{
	if(ac < 2)
	return 1;
	int alvo = atoi(av[1]);
	int *array = malloc((ac - 2) * 4);
	int *saida = malloc((ac - 2) * 4);
	int tam = ac - 2;
	if (alvo == 0)
		write(1, "\n", 1);
	for (int i = 0; i < ac - 2; i++)
		array[i] = atoi(av[i + 2]); //3 - 0 ? 2 - 1 | 1 - 2
	powerset(alvo, array, saida, tam, 0, 0, 0);
}
