#include <stdio.h>
#include <math.h>
int main(){
    float u,t,a,b,p,c;
    printf("Enter intial velocity\n");
    scanf("%f",&u);

    printf("Enter time\n");
    scanf("%f",&t);

    printf("Enter acceralation\n");
    scanf("%f",&a);

    printf("Enter base\n");
    scanf("%f",&b);

    printf("Enter perpendicular\n");
    scanf("%f",&p);

    printf("Enter c\n");
    scanf("%f",&c);

    float S,V,T,H;

    V = u + a*t;
    S = u*t + 0.5*a*t*t;
    T = 2*a + sqrt(b) + 9*c;
    H = sqrt(b * b + p*p);

    printf("the value of v is : %.2f\n",V);
    printf("the value of s is : %.2f\n",S);
    printf("the value of h is : %.2f\n",H);
    printf("the value of y is : %.2f\n",T);
    return 0;
}