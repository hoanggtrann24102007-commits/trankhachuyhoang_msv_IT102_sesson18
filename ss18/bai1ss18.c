#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;   // p tr? d?n a

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a: %p\n", &a);
    printf("Dia chi luu trong p: %p\n", p);
    printf("Gia tri ma p dang tro toi: %d\n", *p);

    return 0;
}
N
