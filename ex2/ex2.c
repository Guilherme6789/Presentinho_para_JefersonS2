#include <stdio.h>
#include <stdlib.h>

int maiorDeTres(int a, int b, int c) {
    int maior = a;
    if (b > maior) maior = b;
    if (c > maior) maior = c;
    return maior;
}

int main() {
    int n1, n2, n3;

    printf("Digite tres numeros: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    printf("O maior numero Ã©: %d\n", maiorDeTres(n1, n2, n3));

    return 0;
}
