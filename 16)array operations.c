#include <stdio.h>

int main()
{
    int arr[10] = {10, 20, 30};
    int n = 3, i, pos, val, f = 0;

    printf("Initial array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    val = 25;
    pos = 1;

    for(i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    n++;

    printf("After insert:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    arr[2] = 99;

    printf("After update:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    pos = 0;

    for(i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;

    printf("After delete:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    val = 99;

    for(i = 0; i < n; i++) {
        if(arr[i] == val) {
            printf("Found at position %d\n", i + 1);
            f = 1;
            break;
        }
    }

    if(f == 0)
        printf("Not found\n");

    return 0;
}