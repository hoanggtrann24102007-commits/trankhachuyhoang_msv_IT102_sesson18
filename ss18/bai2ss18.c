#include <stdio.h>

// Hàm hoán d?i giá tr? c?a hai bi?n b?ng con tr?
void swap(int *x, int *y) {
    int temp = *x;   // L?y giá tr? mà x dang tr? d?n
    *x = *y;         // Gán giá tr? c?a y cho x
    *y = temp;       // Gán giá tr? ban d?u c?a x cho y
}

int main() {
    int a = 5;
    int b = 10;

    printf("Gia tri ban dau:\n");
    printf("a = %d, b = %d\n", a, b);

    // G?i hàm hoán d?i, truy?n vào d?a ch? c?a a và b
    swap(&a, &b);

    printf("\nSau khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}

