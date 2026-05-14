#include <stdio.h>

void swapv(int a, int b) {
    int t;

    t = a;
    a = b;
    b = t;

    printf("Call by value: a = %d, b = %d\n", a, b);
}

void swapr(int *a, int *b) {
    int t;

    t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swapv(a, b);
    printf("After call by value: a = %d, b = %d\n", a, b);

    swapr(&a, &b);
    printf("After call by reference: a = %d, b = %d\n", a, b);

    return 0;
}