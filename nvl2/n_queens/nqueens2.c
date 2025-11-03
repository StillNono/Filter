#include <unistd.h>
#include <stdlib.h>

void ft_putnbr(int n)
{
	if(n > 9)
	{
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
	if(n < 9)
	{
		n += '0';
		write(1, &n, 1);
	}
}

int is_valid(int *array, int linha, int col)
{
	int dist_linha = 0, dist_col = 0;
	int col_antiga = 0;
	while (col_antiga != col)
	{
		if (linha == array[col_antiga])
			return 0;
		dist_col = col - col_antiga;
		dist_linha = linha - array[col_antiga];
		if (dist_linha < 0)
			dist_linha *= -1;
		if (dist_linha == dist_col)
			return 0;
		col_antiga++;
	}
	return 1;
}

void print_sol(int tam, int *array)
{
	int i = 0;
	while (i < tam)
	{
		ft_putnbr(array[i]);
		if (i + 1 != tam)
			write(1, " ", 1);
		i++;
	}
	write(1, "\n", 1);

}

void nqueen(int *array, int linha, char col, int tam)
{
	if(tam == col)
	{
		print_sol(tam, array);
		return ;
	}
	linha = 0;
	while (linha < tam)
	{
		if (is_valid(array, linha, col))
		{
			array[col] = linha;
			nqueen(array, linha, col + 1, tam);
		}
		linha++;
	}
}

int main(int ac, char **av)
{
	if(ac != 2)
		return 1;
	int tam = atoi(av[1]);
	int *array = malloc(tam * sizeof(int));
	if (!array)
		return 1;
	for(int i = 0; i < tam; i++)
		array[i] = -1;
	nqueen(array, 0, 0, tam);


}

