#include <stdio.h>

// Hàm c?p nh?t ph?n t? trong m?ng
void capNhat(int *arr, int viTri, int giaTriMoi) {
    arr[viTri] = giaTriMoi;  // c?p nh?t giá tr? m?i vào v? trí viTri
}

// Hàm in m?ng
void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 10, 15, 20, 25};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(a, n);

    // C?p nh?t ph?n t? t?i v? trí 2 (ph?n t? th? 3)
    capNhat(a, 2, 99);

    printf("\nMang sau khi cap nhat: ");
    inMang(a, n);

    return 0;
}

