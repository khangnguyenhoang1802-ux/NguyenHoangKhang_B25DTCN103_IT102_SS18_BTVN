#include <stdio.h>

int timKiem(int arr[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int x = 7;

    int kq = timKiem(a, n, x);
    printf("%d", kq);

    return 0;
}

