#include <stdio.h>
#include <stdlib.h>

int main()
{
    const float pi = 3.14;
    float radius;
    scanf("%f", &radius);
    float area = pi * (radius * radius);
    float circumference = 2 * pi * radius;
    printf ("%.2f %.2f", area, circumference);
    return 0;
}
