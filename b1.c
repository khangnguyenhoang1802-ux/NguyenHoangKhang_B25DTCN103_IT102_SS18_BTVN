#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x;

    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (dung &): %p\n", &x);

    printf("Gia tri cua x (thong qua con tro *p): %d\n", *p);
    printf("Dia chi cua x (thong qua con tro p): %p\n", p);

    return 0;
}

