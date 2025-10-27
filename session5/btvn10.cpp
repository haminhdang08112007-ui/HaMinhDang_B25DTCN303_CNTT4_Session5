#include <stdio.h>

int main() {
    float kwh;              // S? ði?n tiêu th?
    int loaiHo;             // Lo?i h? tiêu dùng
    float tienBacThang = 0; // Ti?n theo b?c thang
    float phuPhi = 0;       // Ph? phí
    float tongTien = 0;     // T?ng ti?n ði?n

    // Nh?p d? li?u
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &kwh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    // Ki?m tra h?p l?
    if (kwh < 0) {
        printf("So dien khong hop le.\n");
        return 0;
    }

    if (loaiHo < 1 || loaiHo > 3) {
        printf("Loai ho khong hop le.\n");
        return 0;
    }

    // Tính ti?n ði?n theo b?c thang
    if (kwh <= 50)
        tienBacThang = kwh * 1500;
    else if (kwh <= 100)
        tienBacThang = 50 * 1500 + (kwh - 50) * 2000;
    else if (kwh <= 200)
        tienBacThang = 50 * 1500 + 50 * 2000 + (kwh - 100) * 2500;
    else
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kwh - 200) * 3000;

    // Tính ph? phí theo lo?i h?
    switch (loaiHo) {
        case 1: // H? gia ð?nh
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: // H? kinh doanh
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: // H? s?n xu?t
            phuPhi = tienBacThang * 0.08;
            break;
    }

    // T?ng ti?n ði?n
    tongTien = tienBacThang + phuPhi;

    // In k?t qu?
    printf("\n===== KET QUA =====\n");
    printf("So dien tieu thu: %.0f kWh\n", kwh);
    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien: %.0f VND\n", tongTien);

    return 0;
}

