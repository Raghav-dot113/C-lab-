#include <stdio.h>

float area(float r);
float circumference(float r);

int main() {
    float radius, a, c;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    a = area(radius);
    c = circumference(radius);

    printf("Area of circle = %.2f\n", a);
    printf("Circumference of circle = %.2f", c);

    return 0;
}

float area(float r) {
    return 3.14 * r * r;
}

float circumference(float r) {
    return 2 * 3.14 * r;
}
