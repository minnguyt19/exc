#include <stdio.h>
#include <stdlib.h>

int main()
{
    float length, width;
    scanf("%f %f", &length, &width);
    float area = length * width;
    float perimenter = 2 * (length + width);
    printf("%.1f %.1f", area, perimenter);
    return 0;
}
