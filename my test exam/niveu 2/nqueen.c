#include <stdlib.h>
#include <stdio.h>

void hell(int n , int str , int *b)
{
	int safe;
	int d;
	if ( n == str)
	{
		int i = 0;
		while (i < n)
		{
			printf("%d", b[i]);
			if (i < n-1)
				printf(" ");
			else
				printf("\n");
			i++;
		}
		return ;
	}
	int r = 0;
	while (r < n)
	{
		safe = 1;
		int i = 0;
		while (i < str)
		{
			d = str - i;
			if (b[i] == r || b[i] == r + d || b[i] == r - d)
			{
				safe = 0;
				break ;
			}
			i++;
		}
		if (safe)
		{
			b[str] = r;
			hell(n, str + 1, b);
		}
		r++;
	}
}

void hell2(int n)
{
	int b[n];
	hell(n , 0 , b);
}

int main(int ac , char **av)
{
	if ( ac != 2 || atoi(av[1]) <= 0)
		return 1;
	hell2(atoi(av[1]));
}
