#include <stdio.h>

// Hàm thêm ph?n t? vào m?ng
void themPhanTu(int *arr, int *size, int viTri, int giaTriMoi) {
    for (int i = *size; i > viTri; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + viTri) = giaTriMoi;
    (*size)++;
}

// Hàm xóa ph?n t? ? v? trí b?t k?
void xoaPhanTu(int *arr, int *size, int viTri) {
    for (int i = viTri; i < *size - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    (*size)--;
}

// Hàm c?p nh?t giá tr? t?i v? trí b?t k?
void capNhatPhanTu(int *arr, int viTri, int giaTriMoi) {
    *(arr + viTri) = giaTriMoi;
}

// Hàm hi?n th? m?ng
void hienThiMang(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Danh sach hien tai: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[100];
    int n = 0;  // s? lu?ng ph?n t? hi?n t?i
    int luaChon;

    do {
        printf("\n---------------- Qu?n lý danh sách s? nguyên ----------------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        int viTri, giaTri;

        switch (luaChon) {
            case 1:
                printf("Nhap gia tri can them: ");
                scanf("%d", &giaTri);
                printf("Nhap vi tri can them (0 den %d): ", n);
                scanf("%d", &viTri);
                if (viTri < 0 || viTri > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    themPhanTu(arr, &n, viTri, giaTri);
                    printf("Them thanh cong.\n");
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong, khong co phan tu de xoa.\n");
                    break;
                }
                printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
                scanf("%d", &viTri);
                if (viTri < 0 || viTri >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    xoaPhanTu(arr, &n, viTri);
                    printf("Xoa thanh cong.\n");
                }
                break;

            case 3:
                if (n == 0) {
                    printf("Mang rong, khong co phan tu de cap nhat.\n");
                    break;
                }
                printf("Nhap vi tri can cap nhat (0 den %d): ", n - 1);
                scanf("%d", &viTri);
                if (viTri < 0 || viTri >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &giaTri);
                    capNhatPhanTu(arr, viTri, giaTri);
                    printf("Cap nhat thanh cong.\n");
                }
                break;

            case 4:
                hienThiMang(arr, n);
                break;

            case 5:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long chon lai.\n");
        }
    } while (luaChon != 5);

    return 0;
}

