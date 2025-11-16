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

void printArray(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int a[100];
    int n, value, pos;
    int i;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    printf("Nhap vi tri can them: ");
    scanf("%d", &pos);

    insert(a, &n, value, pos);

    printf("Mang sau khi them: ");
    printArray(a, n);

    return 0;
}

