
int open_close(char *str)
{
	int i = 0;
	int open = 0, close = 0;
	while (str[i])
	{
		if (str[i] == '(')
		{
			open++;
		}
		if (str[i] == ')')
		{
			if (open <= 0)
			{
				close++;
			}
			else
			{
				open--;
			}
		}
		i++;
	}
	return open + close;
}

void rip(int balanceio, char *str, int indice, int mudanca)
{
	if (balanceio == mudanca || open_close(str) == 0)
	{
		puts(str);
		return ;
	}
	while (str[indice])
	{
		if (str[indice] == '(' || str[indice] == ')')
		{
			char c = str[indice];
			str[indice] = ' ';
			rip(balanceio, str, indice + 1, mudanca + 1);
			str[indice] = c;
		}
		indice++;

	}
}

int main(int ac, char **av)
{
	int balanceio = open_close(av[1]);
	rip(balanceio, av[1], 0, 0);
}
