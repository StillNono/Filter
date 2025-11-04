#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sort_str(char *str, int tam)
{
	char temp;
	for (int i = 0; i < tam - 1; i++)
		for (int j = 0; j < tam - 1 - 1; j++)
		{
			if (str[j] > str[j + 1])
			{
				temp = str[i];
				str[j] = str[j + 1];
				str[j + 1] = temp;
			}
		}
}

void permutation(char *array, char *saida, int tamanho, int *usada, int indice)
{
	if (indice == tamanho)
	{
		printf("%s\n", saida);
		return;
	}
	int i = 0;
	while (i < tamanho)
	{
		if (usada[i] == 0)
		{
			usada[i] = 1;
			saida[indice] = array[i];
			permutation(array, saida, tamanho, usada, indice + 1);
			usada[i] = 0;
		}
		i++;
	}
}

int main(int ac, char **av)
{
	int *usada = malloc(strlen(av[1]));
	char *str = av[1];
	sort_str(str, strlen(str));
	for (int i = 0; i < strlen(av[1]); i++)
		usada[i] = 0;
	char *saida = malloc(strlen(av[1]));
	permutation(str,saida, strlen(av[1]),usada, 0);
}
