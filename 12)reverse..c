#include <stdio.h>
#include <string.h>
int main(){
    char n[10];
    printf("Enter a number:\n");
    scanf("%s",n);
    int l = strlen(n),count = 0, reverse = 0;
    for(int i = l-1;i>=0 ;i--){
        count++;
        reverse *= 10;
        reverse += n[i] - '0';
    }
    printf("Count of numbers is %d\n",count);
    printf("Reverse is %d",reverse);
    return 0;
}