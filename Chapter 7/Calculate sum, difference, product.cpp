#include <stdio.h>

void calculate(int a, int b, int *sum, int *diff, int *prod)
{
    *sum = a + b;
    *diff = a - b;
    *prod = a * b;
}

int main()
{
    int num1, num2;
    int s, d, p;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    calculate(num1, num2, &s, &d, &p);

    printf("Sum = %d\n", s);
    printf("Difference = %d\n", d);
    printf("Product = %d\n", p);

    return 0;
}
