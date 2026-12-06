#include <unistd.h>

void pchar(char c)
{
    write(1, &c, 1);
}

void pstr(char *s)
{
    int i;
    i = 0;
    while(s[i])
        pchar(s[i++]);
}

void	pnum(int n)
{

	if (n == -2147483648)
    {
        write(1, "-2147483648", 11);
		return ;
    }
	if (n < 0)
	{
        pchar('-');
		n *= -1;
	}
	if (n > 9)
		pnum(n / 10);
	pchar((n % 10) + '0');
	return ;
}
