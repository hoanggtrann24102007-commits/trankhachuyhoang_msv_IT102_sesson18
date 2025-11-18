#include <stdio.h>

// Hàm in t?t c? ph?n t? trong m?ng b?ng con tr?
void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); // Truy c?p ph?n t? b?ng con tr?
    }
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Cac phan tu trong mang: ");
    inMang(a, n);

    return 0;
}

