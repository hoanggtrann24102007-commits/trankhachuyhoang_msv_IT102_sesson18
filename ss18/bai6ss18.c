#include <stdio.h>

// Hàm tìm ki?m ph?n t?, tr? v? v? trí n?u tìm th?y
int timKiem(int *arr, int size, int giaTri) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == giaTri) {
            return i;   // tr? v? v? trí ph?n t?
        }
    }
    return -1; // n?u không tìm th?y
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int x = 7;

    int kq = timKiem(a, n, x);

    printf("Vi tri cua %d la: %d\n", x, kq);

    return 0;
}

