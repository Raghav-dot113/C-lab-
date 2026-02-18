#include <stdio.h>
int main(){
    int a,b,c,largest;
    printf("Enter three numbers\n");
    scanf("%d %d %d",&a,&b,&c);

    printf("Using Conditional Statement\n");
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest number is: %d\n", largest);

    printf("Using If-else\n");
    if(a > b && a > c){
        largest = a;
    }else if (b > a && b > c){
        largest = b;
    }else {
        largest = c;
    }
    printf("Greatest number is: %d\n", largest);
    return 0;
}