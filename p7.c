#include <stdio.h>

int inverte(int n, int acumulador) {
    if (n == 0) {
        return acumulador;
    }
    else {
        return inverte(n / 10, acumulador * 10 + (n % 10));
    }
}

int ehPalindromo(int n) {
    int invertido = inverte(n, 0);

    if (n == invertido) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (ehPalindromo(numero)) {
        printf("O numero eh palindromo.\n");
    } else {
        printf("O numero nao eh palindromo.\n");
    }

    return 0;
}