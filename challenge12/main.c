int main() {
    int n;

    printf("Entrez un nombre à 4 chiffres : ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("Nombre invalide !\n");
        return 1;
    }

    int inverse = (n % 10) * 1000 + ((n / 10) % 10) * 100 + ((n / 100) % 10) * 10 + (n / 1000);

    printf("%d → %d\n", n, inverse);

    return 0;
}
