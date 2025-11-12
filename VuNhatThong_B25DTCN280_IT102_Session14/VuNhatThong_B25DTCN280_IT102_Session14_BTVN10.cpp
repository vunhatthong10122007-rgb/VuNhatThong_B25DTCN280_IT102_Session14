#include <stdio.h>
#include <stdlib.h>

void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPhanTu(int a[], int *n, int x, int vt) {
    if (vt < 0 || vt > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > vt; i--) {
        a[i] = a[i - 1];
    }
    a[vt] = x;
    (*n)++;
}

void suaPhanTu(int a[], int n, int vt, int x) {
    if (vt < 0 || vt >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[vt] = x;
}

void xoaPhanTu(int a[], int *n, int vt) {
    if (vt < 0 || vt >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vt; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return i;
    return -1;
}

int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int a[100], n = 0, choice, x, vt;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                inMang(a, n);
                break;
            case 3:
                printf("Nhap vi tri can them: ");
                scanf("%d", &vt);
                printf("Nhap gia tri: ");
                scanf("%d", &x);
                themPhanTu(a, &n, x, vt);
                break;
            case 4:
                printf("Nhap vi tri can sua: ");
                scanf("%d", &vt);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                suaPhanTu(a, n, vt, x);
                break;
            case 5:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &vt);
                xoaPhanTu(a, &n, vt);
                break;
            case 6:
                printf("a. Tang dan\nb. Giam dan\nChon: ");
                char c;
                scanf(" %c", &c);
                if (c == 'a') sapXepTang(a, n);
                else sapXepGiam(a, n);
                break;
            case 7:
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                printf("a. Tuyen tinh\nb. Nhi phan\nChon: ");
                scanf(" %c", &c);
                if (c == 'a') {
                    vt = timKiemTuyenTinh(a, n, x);
                } else {
                    sapXepTang(a, n); 
                    vt = timKiemNhiPhan(a, n, x);
                }
                if (vt != -1)
                    printf("Tim thay tai vi tri %d\n", vt);
                else
                    printf("Khong tim thay!\n");
                break;
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}

