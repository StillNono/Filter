#include <unistd.h>
#include <string.h>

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

void permutation(char *array, int tamanho,  char *usada, int indice)
{
	if (indice == tamanho)
	{
		printf("%s\n");
		return;
	}
	while (indice < tamanho)
	{
		if (usada[indice] == 0)
		{
			usada[indice] = 1;

		}

	}


}

int main(int ac, char **av)
{
	int *usada = malloc(strlen(av[1]));
	char *str = av[1];
	sort_str(str, strlen(str));
	for (int i = 0; i < strlen(av[1]); i++)
		usada[i] = 0;
	permutation(str, strlen(av[1]),usada, 0);
}
