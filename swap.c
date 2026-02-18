#include <stdio.h>
int main(){
    int a,b;
    int t;

    printf("Enter values of a and b\n");
    scanf("%d %d",&a,&b);

    //using temp variable

    t = b;
    b = a;
    a = t;

    printf("Value of a and b using temporary variable is %d %d\n",a,b);

    //without using temp variable

    b = b -a;
    a = a + b;
    b = a - b;

    printf("Value of a and b using without temporary variable is %d %d\n",a,b);
    return 0;
}