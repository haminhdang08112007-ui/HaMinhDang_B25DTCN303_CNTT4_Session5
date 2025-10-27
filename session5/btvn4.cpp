#include <stdio.h>

int main() {
    float thuNhap, thue; // khai báo bi?n thu nh?p và thu?

    // Nh?p m?c thu nh?p 1 tháng
    printf("So Tien : ");
    scanf("%f", &thuNhap);

    // Xác ð?nh thu? su?t và tính thu?
    if (thuNhap <= 5)
        thue = thuNhap * 0.05;
    else if (thuNhap <= 10)
        thue = thuNhap * 0.10;
    else
        thue = thuNhap * 0.15;

    // Xu?t k?t qu?
    printf("Thue thu nhap phai dong : %.2f\n", thue);

    return 0;
}

