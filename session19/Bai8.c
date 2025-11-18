#include <stdio.h>

void nhapMang(int *arr, int *n) {
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", n);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void inSoChan(int *arr, int n) {
    printf("Cac phan tu la so chan: ");
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
            count++;
        }
    }
    if (count == 0) {
        printf("Khong co");
    }
    printf("\n");
}

void inSoNguyenTo(int *arr, int n) {
    printf("Cac phan tu la so nguyen to: ");
    int count = 0;
    for (int i = 0; i < n; i++) {
        int num = *(arr + i);
        if (num < 2) continue;
        int isPrime = 1;
        for (int j = 2; j * j <= num; j++) {
            if (num % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", num);
            count++;
        }
    }
    if (count == 0) {
        printf("Khong co");
    }
    printf("\n");
}

void daoNguocMang(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
    printf("Da dao nguoc mang!\n");
}

void sapXepMang(int *arr, int n, int tangDan) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((tangDan && *(arr + i) > *(arr + j)) || (!tangDan && *(arr + i) < *(arr + j))) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Da sap xep mang %s!\n", tangDan ? "tang dan" : "giam dan");
}

void timKiem(int *arr, int n) {
    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);
    int found = 0;
    printf("Phan tu %d xuat hien tai vi tri: ", x);
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay");
    }
    printf("\n");
}

void hienThiMang(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void hienThiMenu() {
    printf("\n========== MENU ==========\n");
    printf("1. Nhap vao so phan tu va tung phan tu\n");
    printf("2. In ra cac phan tu la so chan\n");
    printf("3. In ra cac phan tu la so nguyen to\n");
    printf("4. Dao nguoc mang\n");
    printf("5. Sap xep mang\n");
    printf("6. Tang dan\n");
    printf("7. Giam dan\n");
    printf("8. Nhap vao mot phan tu va tim kiem phan tu trong mang\n");
    printf("9. Thoat\n");
    printf("==========================\n");
    printf("Lua chon cua ban: ");
}

int main() {
    int arr[100];
    int n = 0;
    int choice;
    int daNhap = 0;

    do {
        hienThiMenu();
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(arr, &n);
                daNhap = 1;
                printf("Nhap mang thanh cong!\n");
                hienThiMang(arr, n);
                break;

            case 2:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    inSoChan(arr, n);
                }
                break;

            case 3:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    inSoNguyenTo(arr, n);
                }
                break;

            case 4:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    daoNguocMang(arr, n);
                    hienThiMang(arr, n);
                }
                break;

            case 5:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    printf("Vui long chon:\n");
                    printf("6. Tang dan\n");
                    printf("7. Giam dan\n");
                }
                break;

            case 6:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    sapXepMang(arr, n, 1);
                    hienThiMang(arr, n);
                }
                break;

            case 7:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    sapXepMang(arr, n, 0);
                    hienThiMang(arr, n);
                }
                break;

            case 8:
                if (!daNhap) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    timKiem(arr, n);
                }
                break;

            case 9:
                printf("Thoat chuong trinh. Tam biet!\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
    } while(choice != 9);

    return 0;
}
