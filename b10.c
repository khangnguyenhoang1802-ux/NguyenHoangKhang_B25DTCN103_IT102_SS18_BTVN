#include <stdio.h>

void deleteAt(int a[], int *n, int pos) {
    int i;
    if (pos < 0 || pos >= *n) return;
    for (i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void printArray(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int a[100];
    int n, pos;
    int i;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap vi tri can xoa: ");
    scanf("%d", &pos);

    deleteAt(a, &n, pos);

    printf("Mang sau khi xoa: ");
    printArray(a, n);

    return 0;
}

