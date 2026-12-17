#include <stdio.h>

int main() {
    int a, b, c, temp;
    scanf("%d %d %d", &a, &b, &c);

    // Garante que o maior valor fique em 'a'
    if (a < b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (a < c) {
        temp = a;
        a = c;
        c = temp;
    }

    // Garante que o segundo maior fique em 'b' e o menor em 'c'
    if (b < c) {
        temp = b;
        b = c;
        c = temp;
    }

    printf("%d, %d, %d", a, b, c);

    getchar();
    return 0;
}
