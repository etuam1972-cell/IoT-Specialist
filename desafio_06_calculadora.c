#include <stdio.h>

int main() {
    int opcao;
    double a, b, resultado;

    if (scanf("%d", &opcao) != 1) {
        return 0;
    }
    if (scanf("%lf %lf", &a, &b) != 2) {
        return 0;
    }

    switch (opcao) {
        case 1:
            resultado = a * b;
            printf("Multiplicacao = %.2f\n", resultado);
            break;
        case 2:
            resultado = a + b;
            printf("Soma = %.2f\n", resultado);
            break;
        case 3:
            resultado = a - b;
            printf("Subtracao = %.2f\n", resultado);
            break;
        case 4:
            if (b != 0.0) {
                resultado = a / b;
                printf("Divisao = %.2f\n", resultado);
            } else {
                printf("Erro: divisao por zero\n");
            }
            break;
        default:
            printf("Opcao invalida\n");
            break;
    }

    return 0;
}
