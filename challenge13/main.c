#include <stdio.h>
#include <stdlib.h>

int main()
{

    int n;
    printf("Entrez un nombre : ");
    scanf("%d", &n);

    // j'ai affiché les résultats directement :
    printf("Décimal : %d\n", n);
    printf("Hexa    : %x (minuscules)\n", n);
    printf("Hexa    : %X (majuscules)\n", n);
    printf("Octal   : %o\n", n);

    return 0;
}
