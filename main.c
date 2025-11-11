#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

int main(void)
{
	int real_len, my_len;
	char c = 'A';
	char *str = "Hello, 42!";
	char *null_str = NULL;
	void *ptr = &c;
	void *null_ptr = NULL;
	int neg = -42;
	int zero = 0;
	unsigned int u = 4294967295U; // UINT_MAX
	int dmax = INT_MAX;
	int dmin = INT_MIN;

	printf("\n==============================\n");
	printf("        CHAR TESTS (%%c)\n");
	printf("==============================\n");
	real_len = printf("printf   : %c %c %c\n", 'a', 'Z', 0);
	my_len = ft_printf("ft_printf: %c %c %c\n", 'a', 'Z', 0);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        STRING TESTS (%%s)\n");
	printf("==============================\n");
	real_len = printf("printf   : %s %s %s\n", "Hello", "", "World");
	my_len = ft_printf("ft_printf: %s %s %s\n", "Hello", "", "World");
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);
	real_len = printf("printf   : %s\n", null_str);
	my_len = ft_printf("ft_printf: %s\n", null_str);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        POINTER TESTS (%%p)\n");
	printf("==============================\n");
	real_len = printf("printf   : %p %p\n", ptr, null_ptr);
	my_len = ft_printf("ft_printf: %p %p\n", ptr, null_ptr);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        DECIMAL TESTS (%%d / %%i)\n");
	printf("==============================\n");
	real_len = printf("printf   : %d %i %d %d\n", 123, -123, zero, dmin);
	my_len = ft_printf("ft_printf: %d %i %d %d\n", 123, -123, zero, dmin);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);
	real_len = printf("printf   : %d\n", dmax);
	my_len = ft_printf("ft_printf: %d\n", dmax);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        UNSIGNED TESTS (%%u)\n");
	printf("==============================\n");
	real_len = printf("printf   : %u %u %u\n", zero, u, 42);
	my_len = ft_printf("ft_printf: %u %u %u\n", zero, u, 42);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        HEXADECIMAL TESTS (%%x / %%X)\n");
	printf("==============================\n");
	real_len = printf("printf   : %x %x %x\n", 0, 255, 4096);
	my_len = ft_printf("ft_printf: %x %x %x\n", 0, 255, 4096);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);
	real_len = printf("printf   : %X %X %X\n", 0, 255, 4096);
	my_len = ft_printf("ft_printf: %X %X %X\n", 0, 255, 4096);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        MIXED TESTS\n");
	printf("==============================\n");
	real_len = printf("printf   : char=%c str=%s ptr=%p dec=%d hex=%x unsigned=%u percent=%%\n",
					  c, str, ptr, neg, 255, u);
	my_len = ft_printf("ft_printf: char=%c str=%s ptr=%p dec=%d hex=%x unsigned=%u percent=%%\n",
					   c, str, ptr, neg, 255, u);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	printf("\n==============================\n");
	printf("        EDGE CASE TESTS\n");
	printf("==============================\n");
	real_len = printf("printf   : %% %c %s %p %d %u %x\n", 0, (char *)NULL, NULL, INT_MIN, 0, 0);
    my_len = ft_printf("ft_printf: %% %c %s %p %d %u %x\n", 0, (char *)NULL, NULL, INT_MIN, 0, 0);
	printf("printf len   = %d | ft_printf len = %d\n", real_len, my_len);

	return (0);
}
