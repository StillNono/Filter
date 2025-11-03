#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void ft_putnbr(int n)
{
	if (n > 9)
	{
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
	if (n < 9)
	{
		n += '0';
		write(1, &n, 1);
	}
}

int is_valid(int *array, int col, int linha)
{
	int dist_lin = 0, dist_col = 0;
	int col_antiga = 0;

	while (col != col_antiga)
	{
		if (linha == array[col_antiga])
			return 0;
		dist_col = col - col_antiga;
		dist_lin = linha - array[col_antiga];
		if (dist_lin < 0)
			dist_lin *= -1;
		if (dist_col == dist_lin)
			return 0;
		col_antiga++;
	}
	return 1;


}

void print_sol(int *array, int tam)
{
	int i = 0;
	while (i < tam)
	{
		ft_putnbr(array[i]);
		write(1, " ", 1);
		i++;
	}
	write(1, "\n", 1);
}


void nqueen(int *array, int linha, int col, int tam)
{
	if (tam == col)
	{
		print_sol(array, tam);
		return ;
	}
	linha = 0;
	while (tam > linha)
	{
		if (is_valid(array, col, linha))
		{
			array[col] = linha;
			nqueen(array, linha, col + 1, tam);
			array[col] = -1;
		}
		linha++;
	}

}

int main(int ac, char **av)
{
	int *array = malloc(atoi(av[1]) * sizeof(int));
	int tam = atoi(av[1]);
	for (int i = 0; i < tam; i++)
		array[i] = -1;
	nqueen(array, 0, 0, tam);


}
