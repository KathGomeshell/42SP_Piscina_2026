
#include <unistd.h>

void	ft_print_alphabet(void)

{
	write(1, "abcdefghijklmnopqrstuvwxyz", 26);
}


	int	main(void)
{
	ft_print_alphabet();
	return (0);
}



/* 
bom este segundo codigo é mais aceito na 42,com o uso de while (loop)

mais o main permanece o mesmo....

*/

/* 
#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	c;

	c = 'a';
	while (c <= 'z')
	{
		write(1, &c, 1);
		c++;
	}
}

int	main(void)
{
	ft_print_alphabet();
	return (0);
}
 */