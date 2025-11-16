#include <stdio.h>

void inMang(int *arr, int n) {
	int i;
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {5, 10, 15, 20, 25};
    int n = 5;

    inMang(a, n);

    return 0;
}

