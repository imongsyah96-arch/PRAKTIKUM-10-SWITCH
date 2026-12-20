#include <stdio.h>

int main() {
    char operator;
    float a, b;

    printf("Masukkan operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Masukkan dua angka: ");
    scanf("%f %f", &a, &b);

    switch (operator) {
        case '+':
            printf("Hasil: %.2f\n", a + b);
            break;

        case '-':
            printf("Hasil: %.2f\n", a - b);
            break;

        case '*':
            printf("Hasil: %.2f\n", a * b);
            break;

        case '/':
            if (b != 0)
                printf("Hasil: %.2f\n", a / b);
            else
                printf("Error: Pembagian dengan nol!\n");
            break;

        default:
            printf("Operator tidak valid!\n");
            break;
    }

    return 0;
}