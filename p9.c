#include <stdio.h>


int somaImparesEntre(int x, int y) {
    int i;
    int soma = 0;
    int temp;

    if (x > y) {
        temp = x;
        x = y;
        y = temp;
    }

    for (i = x + 1; i < y; i++) {
        if (i % 2 != 0) {
            soma += i;
        }
    }

    return soma;
}

int main() {
    int x, y;

    printf("Digite o valor de X: ");
    scanf("%d", &x);

    printf("Digite o valor de Y: ");
    scanf("%d", &y);

    printf("Soma dos impares entre X e Y: %d\n", somaImparesEntre(x, y));

    return 0;
}