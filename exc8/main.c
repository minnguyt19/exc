#include <stdio.h>
#include <stdlib.h>

int main()
{
    float principal, rate, time;
    scanf("%f %f %f", &principal, &rate, &time);
    float tsi = principal * rate * time / 100;
    printf("%.1f", tsi);
    return 0;
}
