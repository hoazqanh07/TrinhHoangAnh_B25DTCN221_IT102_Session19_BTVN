#include <stdio.h>
#include <stdlib.h>

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void nhapMang(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", (a + i));
    }
}

void inSoChan(int *a, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++)
        if (*(a + i) % 2 == 0)
            printf("%d ", *(a + i));
    printf("\n");
}

void inSoNguyenTo(int *a, int n) {
    printf("Cac phan tu la so nguyen to: ");
    for (int i = 0; i < n; i++)
        if (laSoNguyenTo(*(a + i)))
            printf("%d ", *(a + i));
    printf("\n");
}

void daoNguoc(int *a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = *(a + left);
        *(a + left) = *(a + right);
        *(a + right) = temp;
        left++;
        right--;
    }
    printf("Mang da duoc dao nguoc!\n");
}

void sapXepTang(int *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
    printf("Mang da duoc sap xep tang dan!\n");
}

void sapXepGiam(int *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
    printf("Mang da duoc sap xep giam dan!\n");
}

void timKiem(int *a, int n) {
    int x, found = 0;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++)
        if (*(a + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }

    if (!found)
        printf("Khong tim thay %d trong mang!\n", x);
}

int main() {
    int a[100], n = 0, choice, subChoice;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap mang\n");
        printf("2. In cac phan tu chan\n");
        printf("3. In cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("0. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                inSoChan(a, n);
                break;
            case 3:
                inSoNguyenTo(a, n);
                break;
            case 4:
                daoNguoc(a, n);
                break;
            case 5:
                printf("----- MENU SAP XEP -----\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &subChoice);
                if(subChoice == 1) sapXepTang(a, n);
                else if(subChoice == 2) sapXepGiam(a, n);
                else printf("Lua chon khong hop le!\n");
                break;
            case 6:
                timKiem(a, n);
                break;
            case 0:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 0);

    return 0;
}

