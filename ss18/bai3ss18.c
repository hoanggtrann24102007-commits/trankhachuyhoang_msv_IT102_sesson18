#include <stdio.h>

// Hàm tính t?ng hai s? thông qua con tr?
void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;   // Luu t?ng vào bi?n k?t qu?
}

int main() {
    int a = 7;
    int b = 12;
    int ketQua = 0;

    // G?i hàm tính t?ng
    tinhTong(&a, &b, &ketQua);

    // In k?t qu?
    printf("Tong cua %d va %d la: %d\n", a, b, ketQua);

    return 0;
}

