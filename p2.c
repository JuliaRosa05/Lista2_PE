/* Implemente a fun¸c˜ao somaMultiplos(int inicio, int fim, int k) que retorna a soma de todos os
m´ultiplos de k no intervalo fechado [inicio,fim].*/

#include <stdio.h>

// Função recursiva, soma os multiplos de k no intervalo
int somaMultiplos(int inicio, int fim, int k) {
    // Caso base
    if (inicio > fim) {
        return 0;
    }
    else if (inicio % k == 0) {
        return inicio + somaMultiplos(inicio + 1, fim, k);
    }
    else {
        return somaMultiplos(inicio + 1, fim, k);
    }
}

int main() {
    int inicio, fim, k;

    printf("Digite o inicio do intervalo: ");
    scanf("%d", &inicio);

    printf("Digite o fim do intervalo: ");
    scanf("%d", &fim);

    printf("Digite o valor de k: ");
    scanf("%d", &k);

    printf("Soma dos multiplos: %d\n", somaMultiplos(inicio, fim, k));

    return 0;
}
