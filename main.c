#include "ft_printf.h"
#include <stdio.h> // For comparison with printf
#include <limits.h>

int main(void)
{
    int ret1, ret2;
    char *str = "world";
    void *ptr = str;

    printf("===== BASIC TESTS =====\n");
    ret1 = ft_printf("Hello %s!\n", str);
    ret2 = printf("Hello %s!\n", str);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== CHARACTER TESTS =====\n");
    ret1 = ft_printf("Character: %c\n", 'A');
    ret2 = printf("Character: %c\n", 'A');
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== STRING TESTS =====\n");
    ret1 = ft_printf("String: %s\n", "ft_printf");
    ret2 = printf("String: %s\n", "ft_printf");
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== POINTER TESTS =====\n");
    ret1 = ft_printf("Pointer: %p\n", ptr);
    ret2 = printf("Pointer: %p\n", ptr);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== INTEGER TESTS =====\n");
    ret1 = ft_printf("Integer: %d %i\n", 42, -42);
    ret2 = printf("Integer: %d %i\n", 42, -42);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== UNSIGNED INTEGER TESTS =====\n");
    ret1 = ft_printf("Unsigned: %u\n", 4294967295u);
    ret2 = printf("Unsigned: %u\n", 4294967295u);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== HEXADECIMAL TESTS =====\n");
    ret1 = ft_printf("Hex lower: %x\n", 255);
    ret2 = printf("Hex lower: %x\n", 255);
    printf("ft_printf returned: %d | printf returned: %d\n", ret1, ret2);

    ret1 = ft_printf("Hex upper: %X\n", 255);
    ret2 = printf("Hex upper: %X\n", 255);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== MIXED TESTS =====\n");
    ret1 = ft_printf("Mix: %s %d %x %p %c %u %X\n", "test", -42, 42, ptr, 'Z', 300, 300);
    ret2 = printf("Mix: %s %d %x %p %c %u %X\n", "test", -42, 42, ptr, 'Z', 300, 300);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== EDGE CASE TESTS =====\n");
    ret1 = ft_printf("NULL string: %s\n", (char *)NULL);
    ret2 = printf("NULL string: %s\n", (char *)NULL);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    ret1 = ft_printf("Zero: %d | Negative: %d | Large: %d\n", 0, INT_MIN, INT_MAX);
    ret2 = printf("Zero: %d | Negative: %d | Large: %d\n", 0, INT_MIN, INT_MAX);
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    printf("===== PERCENT SIGN TEST =====\n");
    ret1 = ft_printf("Percent: %%\n");
    ret2 = printf("Percent: %%\n");
    printf("ft_printf returned: %d | printf returned: %d\n\n", ret1, ret2);

    return 0;
}

