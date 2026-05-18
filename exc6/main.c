#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, b, c;
    scanf("%f %f %f", &a, &b, &c);
    float average = (a + b + c) / 3;
    printf("%.1f", average);

    return 0;
}
