#include <stdio.h>
#include <stdlib.h>

int main()
{
    float hours;
    scanf("%f", &hours);
    float minutes = hours * 60;
    float seconds = minutes * 60;
    printf("%.1f %.1f", minutes, seconds);
    return 0;
}
