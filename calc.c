#include <stdio.h>
int main(){
    float a,b;
    printf("Enter two numbers a and b\n");
    scanf("%f %f",&a,&b);

    float sum,sub,multi,div;
    sum = a + b;
    sub = a - b;
    multi = a * b;
    div = a/b;

    printf("The of sum two numbers is %.2f\n",sum);
    printf("The of sub two numbers is %.2f\n",sub);
    printf("The of multi two numbers is %.2f\n",multi);
    printf("The of div two numbers is %.2f\n",div);
    return 0;
}