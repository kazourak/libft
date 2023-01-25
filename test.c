#include "libft.h"
#include <stdio.h>

int main(void)
{
	char *str;
	str = ft_stringf("coucou %s", "salut %!!");
	printf("%s", str);
}
