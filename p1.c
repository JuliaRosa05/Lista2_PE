/*Implemente uma fun¸c˜ao recursiva somaDigitos(int n) que retorne a soma dos d´ıgitos de um n´umero
inteiro. Exemplo: entrada 483 deve produzir sa´ıda 15. */
#include <stdio.h>

int somaDigitos(int n) {
    // Caso base, so um numero
    if (n < 10) {
        return n;
    }
    // Caso recursivo
    else {
        return (n % 10) + somaDigitos(n / 10);
    }
}

int main() {
    int numero;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("Soma dos digitos: %d\n", somaDigitos(numero));

    return 0;
}
