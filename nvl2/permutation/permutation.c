#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int len(char *s)
{
    if(!s)
        return 0;
    int i = 0;
    while (s[i])
        i++;
    return i;
}

void sort_string(char *str, int n)
{
    int i = 0, j = 0;
    char tmp;

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (str[j] > str[j+1])
            {
                tmp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = tmp;
            }
        }
}

void permutation(char *array, int tam,int *usada, char *saida, int indice)
{
    if(indice == tam)
    {
        write(1, saida, tam);
        write(1, "\n", 1);
        return;
    }
    int i = 0;
    while (i < tam)
    {
        if (usada[i] == 0)
        {
            usada[i] = 1;
            saida[indice] = array[i];
            usada[i] = 0;
            permutation(array, tam, usada, saida, indice + 1);
            i++;
        }
    }

}

int main(int ac, char **av)
{
    if (ac != 2) return 1;
    char *test = av[1];
    printf("%s\n", test);
    int tam;
    char *saida = malloc(tam);
    int *usada = malloc(tam * sizeof(int));
    sort_string(test, tam =(len(test)));
    permutation(test, tam, usada, saida, 0);
    printf("%s", test);

}
