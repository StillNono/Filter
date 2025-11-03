#include <stdio.h>


int open_close(char *str)
{
	int i = 0;
	int open = 0, close = 0;
	while (str[i])
	{
		if (str[i] == '(')
			open++;
		if (str[i] == ')')
		{
			if (open <= 0)
				close++;
			else
				open--;
		}
		i++;
	}
	return open + close;
}

void rip(int balanceio, char *str, int muda, int i)
{
	if (muda == balanceio && open_close(str) == 0)
	{
		puts(str);
		return;
	}
	while (str[i])
	{
		if (str[i] == '(' || str[i] == ')')
		{
			char salvo = str[i];
			str[i] = ' ';
			rip(balanceio, str, muda + 1, i + 1);
			str[i] = salvo;
		}
		i++;
	}

}

int main(int ac, char **av)
{
	if (ac != 2)
		return(0);
	int	balanceio_inicial = open_close(av[1]);
	rip(balanceio_inicial, av[1], 0, 0);
}
