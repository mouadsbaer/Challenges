#include <stdio.h>
#include <stdlib.h>

int main()
{

    int n;
    printf("Entrez un nombre : ");
    scanf("%d", &n);

    printf("Décimal : %d\n", n);
    printf("Hexa    : %x (minuscules)\n", n);
    printf("Hexa    : %X (majuscules)\n", n);
    printf("Hexa    : 0x%08X (8 chiffres avec padding)\n", n);
    printf("Octal   : %o\n", n);

    return 0;
}
