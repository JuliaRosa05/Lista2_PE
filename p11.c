#include <stdio.h>

void reduz(int *a, int *b) {
    int operacoes = 0;

    while (*a != *b) {
        if (*a > *b) {
            *a = *a - *b;
        } else {
            *b = *b - *a;
        }
        operacoes++;
    }

    printf("Numero de operacoes: %d\n", operacoes);
}

int main() {
    int a, b;

    printf("Digite o valor de a: ");
    scanf("%d", &a);

    printf("Digite o valor de b: ");
    scanf("%d", &b);

    reduz(&a, &b);

    return 0;
}
