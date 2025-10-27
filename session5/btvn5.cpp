#include <stdio.h>

int main() {
    int tuoi;
    float giave = 20000;  // Giá vé cõ b?n
    float tientra = 0;    // S? ti?n th?c t? ph?i tr?

    // Nh?p tu?i hành khách
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    // Ki?m tra tu?i h?p l?
    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } 
    else {
        // Tính ti?n vé theo ð? tu?i
        if (tuoi < 6)
            tientra = giave * 0;
        else if (tuoi <= 18)
            tientra = giave * 0.5;
        else if (tuoi <= 60)
            tientra = giave * 1.0;
        else
            tientra = giave * 0.7;

        // In k?t qu?
        printf("So tien ve: %.0f VND\n", tientra);
    }

    return 0;
}

