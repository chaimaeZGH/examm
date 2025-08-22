#include <stdio.h>
#include <stdlib.h>

int        len;
char       **g_av;
int        *result;
int        resultsize;
int        target;

int jm3(void)
{
    int res = 0;
    int i = 0;
    while (i < resultsize)
        res += result[i++];
    return (res);
}

void printi(void)
{
    int i = 0;
    while (i < resultsize - 1)
        printf("%d ", result[i++]);

    if (resultsize != 0)
        printf("%d\n", result[i]);
    else
        printf("\n");
}

void powerset(int finwslna)
{
    if (jm3() == target)
        printi();
    int i = finwslna;
    while (i < len)
    {
        result[resultsize++] = atoi(g_av[i]);
        powerset(i + 1);
        resultsize--;
        i++;
    }
}

int main(int ac, char **av)
{
    if (ac <= 2)
        return 1;
    len = ac;
    g_av = av;
    target = atoi(av[1]);
    int temp[ac - 2];
    result = temp;
    resultsize = 0;

    powerset(2);
}
