#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){
    char n[20];
    printf("Enter number: ");
    scanf("%s", n);

    int len = strlen(n);
    int x = 0, n1 = 0;

    for(int i = 0; i < len; i++){
        int digit = n[i] - '0';   // convert char to digit
        x += pow(digit, len);
        n1 = n1 * 10 + digit;
    }

    if(x == n1){
        printf("%d Armstrong number\n",n1);
    } else {
        printf("%d Not Armstrong number\n", n1);
    }

    return 0;
}
