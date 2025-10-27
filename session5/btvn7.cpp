#include <stdio.h>

int main() {
    char c;

    // Nh?p m?t k? t?
    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    // Ki?m tra và x? l?
    if (c >= 'a' && c <= 'z') {
        // Ch? thý?ng ? chuy?n sang ch? hoa
        printf("Chu hoa tuong ung: %c\n", c - 32);
    } 
    else if (c >= 'A' && c <= 'Z') {
        // Ch? hoa ? chuy?n sang ch? thý?ng
        printf("Chu thuong tuong ung: %c\n", c + 32);
    } 
    else {
        // Không ph?i ch? cái
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

