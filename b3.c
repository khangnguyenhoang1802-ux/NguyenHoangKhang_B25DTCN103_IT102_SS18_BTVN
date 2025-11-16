#include <stdio.h>

void tinhTong(int *a, int *b, int *ketqua) {
    *ketqua = *a + *b;
}

int main() {
    int x = 7, y = 5, kq;

    tinhTong(&x, &y, &kq);

    printf("Tong = %d\n", kq);

    return 0;
}

