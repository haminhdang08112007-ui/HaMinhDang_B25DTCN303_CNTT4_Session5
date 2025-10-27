#include <stdio.h>

int main() {
    int a, b;

    // Nh?p d? li?u
    printf("Nhap so a: ");
    scanf("%d", &a);
    printf("Nhap so b: ");
    scanf("%d", &b);

    // So sánh hai s?
    if (a > b)
        printf("So lon hon la: %d\n", a);
    else if (b > a)
        printf("So lon hon la: %d\n", b);
    else
        printf("Hai so bang nhau\n");

    return 0;
}

