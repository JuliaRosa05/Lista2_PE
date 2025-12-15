#include <stdio.h>

int somaDivisores(int n, int d) {
    // Caso base
    if (d == n) {
        return 0;
    }
    else if (n % d == 0) {
        return d + somaDivisores(n, d + 1);
    }
    else {
        return somaDivisores(n, d + 1);
    }
}

int amigos(int a, int b) {
    return somaDivisores(a, 1) == b && somaDivisores(b, 1) == a;
}

int main() {
    int a, b;

    printf("Digite o primeiro numero: ");
    scanf("%d", &a);

    printf("Digite o segundo numero: ");
    scanf("%d", &b);

    if (amigos(a, b)) {
        printf("Os numeros sao amigos\n");
    } else {
        printf("Os numeros nao sao amigos\n");
    }

    return 0;
}