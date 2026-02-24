#include <stdio.h>

float circleArea(float radius)
{
    float area;
    area = 3.14 * radius * radius;
    return area;
}

int main()
{
    float r, result;

    printf("Enter radius: ");
    scanf("%f", &r);

    result = circleArea(r);

    printf("Area of circle = %.2f", result);

    return 0;
}
