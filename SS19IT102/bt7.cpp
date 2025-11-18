#include <stdio.h>
#include <stdlib.h>


void nhapMang(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for(int i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", (a + i));
    }
}

void hienThi(int *a, int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int doDai(int n) {
    return n;
}

int tongMang(int *a, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += *(a + i);
    }
    return sum;
}

int phanTuLonNhat(int *a, int n) {
    int max = *a;
    for(int i = 1; i < n; i++) {
        if(*(a + i) > max) {
            max = *(a + i);
        }
    }
    return max;
}

int main() {
    int a[100], n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Do dai mang\n");
        printf("4. Tong cac phan tu\n");
        printf("5. Phan tu lon nhat\n");
        printf("0. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                hienThi(a, n);
                break;
            case 3:
                printf("Do dai mang: %d\n", doDai(n));
                break;
            case 4:
                printf("Tong cac phan tu: %d\n", tongMang(a, n));
                break;
            case 5:
                if(n == 0) {
                	printf("Mang rong!\n");
				}else {
					printf("Phan tu lon nhat: %d\n", phanTuLonNhat(a, n));
				}		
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

