#include <stdio.h>
#include <math.h>

int prime(int n);
int armstrong(int n);
int perfect(int n);

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(prime(num))
        printf("%d is a Prime number\n", num);
    else
        printf("%d is not a Prime number\n", num);

    if(armstrong(num))
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    if(perfect(num))
        printf("%d is a Perfect number\n", num);
    else
        printf("%d is not a Perfect number\n", num);

    return 0;
}

int prime(int n) {
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i <= n/2; i++) {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int armstrong(int n) {
    int sum = 0, rem, temp;

    temp = n;

    while(temp > 0) {
        rem = temp % 10;
        sum = sum + (rem * rem * rem);
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int perfect(int n) {
    int i, sum = 0;

    for(i = 1; i < n; i++) {
        if(n % i == 0)
            sum = sum + i;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}
