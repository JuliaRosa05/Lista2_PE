#include <stdio.h>

void contaPositivosMedia(float v[], int tamanho, int *quantidade, float *media) {
    int i;
    float soma = 0;

    *quantidade = 0;

    for (i = 0; i < tamanho; i++) {
        if (v[i] > 0) {
            soma += v[i];
            (*quantidade)++;
        }
    }

    if (*quantidade > 0) {
        *media = soma / (*quantidade);
    } else {
        *media = 0;
    }
}

int main() {
    float valores[6];
    int i;
    int positivos;
    float media;

    for (i = 0; i < 6; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%f", &valores[i]);
    }

    contaPositivosMedia(valores, 6, &positivos, &media);


    printf("Quantidade de valores positivos: %d\n", positivos);
    printf("Media dos valores positivos: %.2f\n", media);

    return 0;
}