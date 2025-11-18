#include <stdio.h>

// Hàm s?p x?p m?ng theo th? t? tang d?n (Bubble Sort)
void sapXep(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Hàm in m?ng
void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 2, 9, 1, 7};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(a, n);

    // G?i hàm s?p x?p
    sapXep(a, n);

    printf("\nMang sau khi sap xep: ");
    inMang(a, n);

    return 0;
}

