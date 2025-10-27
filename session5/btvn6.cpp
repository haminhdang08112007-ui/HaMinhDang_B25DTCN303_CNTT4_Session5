#include <stdio.h>

int main() {
    float a, b, ketqua;
    char op;

    // Nh?p hai s? th?c
    printf("Nhap a: ");
    scanf("%f", &a);

    printf("Nhap b: ");
    scanf("%f", &b);

    // Nh?p toán t?
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);  // có kho?ng tr?ng trý?c %c ð? b? qua k? t? Enter c?n l?i

    // X? l? theo toán t? b?ng switch-case
    switch (op) {
        case '+':
            ketqua = a + b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '-':
            ketqua = a - b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '*':
            ketqua = a * b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0\n");
            else {
                ketqua = a / b;
                printf("Ket qua: %.2f\n", ketqua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
    }

    return 0;
}

