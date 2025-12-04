#include <stdio.h>
#include <stdlib.h>

void verificarMaioridade() {
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 18) {
        printf("Voce Ã© maior de idade.\n");
    } else {
        printf("Voce Ã© menor de idade.\n");
    }
}

int main() {
    verificarMaioridade();
    return 0;
}
