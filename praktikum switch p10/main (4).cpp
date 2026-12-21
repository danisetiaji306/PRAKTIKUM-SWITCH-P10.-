#include <stdio.h>

int main() {
    char op;
    float a, b;

    printf("Masukkan operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Masukkan dua angka: ");
    scanf("%f %f", &a, &b);

    switch (op) {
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
    }

    return 0;
}


