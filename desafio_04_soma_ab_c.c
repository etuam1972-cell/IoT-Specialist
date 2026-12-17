#include <stdio.h>

int main() {
    int a, b, c, somaAB;
    scanf("%d %d %d", &a, &b, &c);
    somaAB = a + b;

    if (somaAB > c) {
        printf("A + B é maior que C\n");
    } else if (somaAB < c) {
        printf("A + B é menor que C\n");
    } else {
        printf("A + B é igual a C\n");
    }

    getchar();
    return 0;
}
