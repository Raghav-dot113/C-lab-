#include <stdio.h>

int main(){
    int r;
    printf("Enter radius of circle\n");
    scanf("%d",&r);

    float area = 3.14*r*r;
    float circumference = 2*3.14*r;

    printf("Circumference is : %f\nArea is : %f",circumference,area);
    return 0;
}