#include<stdio.h>

int main() {
    float precoFabrica, lucro, impostos, precoFinal;
    float percentualLucro, percentualImpostos;

    scanf("%f", &precoFabrica);
    scanf("%f", &percentualLucro);
    scanf("%f", &percentualImpostos);

    // Cálculo do lucro, impostos e preço final
    lucro = precoFabrica * (percentualLucro / 100.0);
    impostos = precoFabrica * (percentualImpostos / 100.0);
    precoFinal = precoFabrica + lucro + impostos;

    // Impressão dos resultados formatados com duas casas decimais
    printf("Lucro: R$ %.2f\n", lucro);
    printf("Impostos: R$ %.2f\n", impostos);
    printf("Preco final: R$ %.2f\n", precoFinal);

    getchar();
    return 0;
}
