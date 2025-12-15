/* Um n´umero ´e perfeito quando a soma de todos os seus divisores pr´oprios ´e igual a ele. Implemente: int
somaDiv(int n, int d)parasomarrecursivamenteos divisores de n menores que ele; e int ehPerfeito(int
n) para indicar se o n´umero ´e perfeito.*/


#include <stdio.h>

int somaDivisores(int n, int d) {
    // Caso base, chegou ao número n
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

int ehPerfeito(int n) {
    return somaDivisores(n, 1) == n;
}

int main() {
    int numero;

    printf("Digite um numero inteiro para saber se ele e perfeito: ");
    scanf("%d", &numero);

    // Verifica
    if (ehPerfeito(numero)) {
        printf("O numero %d e perfeito\n", numero);
    } else {
        printf("O numero %d nao e perfeito\n", numero);
    }

    return 0;
}