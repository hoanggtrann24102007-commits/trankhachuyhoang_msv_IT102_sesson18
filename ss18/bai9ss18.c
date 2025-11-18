#include <stdio.h>

// Hàm thêm ph?n t? vào m?ng
void themPhanTu(int arr[], int *size, int viTri, int giaTriMoi) {
    // D?ch các ph?n t? phía sau v? trí c?n chèn sang ph?i
    for (int i = *size; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }

    arr[viTri] = giaTriMoi;  // chèn giá tr? m?i
    (*size)++;               // tang kích thu?c m?ng
}

// Hàm in m?ng
void inMang(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[100] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Mang ban dau: ");

