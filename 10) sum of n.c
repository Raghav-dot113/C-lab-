#include <stdio.h>
int main(){
    int n;
    printf("Enter a number:\n");
    scanf("%d",&n);
    int sum = 0,m = n;
    while(n > 0){
        sum += n;
        n--;
    }
    printf("Sum of first %d is %d",m,sum);
    return 0;
}