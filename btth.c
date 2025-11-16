#include <stdio.h>

void insert(int a[], int *n, int value, int pos) {
    int i;
    if (pos < 0 || pos > *n) return;
    for (i = *n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = value;
    (*n)++;
}

void deleteAt(int a[], int *n, int pos) {
    int i;
    if (pos < 0 || pos >= *n) return;
    for (i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void update(int a[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) return;
    a[pos] = value;
}

void printArray(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int a[100];
    int n;
    int choice;
    int value, pos;
    int i;

    printf("Nhap so phan tu ban dau: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    do {
        printf("\n===== QUAN LY DANH SACH SO NGUYEN =====\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri: ");
                scanf("%d", &pos);
                insert(a, &n, value, pos);
                break;

            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);
                deleteAt(a, &n, pos);
                break;

            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                update(a, n, pos, value);
                break;

            case 4:
                printArray(a, n);
                break;
        }
    } while (choice != 5);

    return 0;
}

