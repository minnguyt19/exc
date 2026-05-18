#include <stdio.h>
#include <stdlib.h>

int main()
{
    int celsius;
    scanf("%d", &celsius);
    float fahrenheit = celsius * 9/5 + 32;
    printf("%.1f", fahrenheit);
    return 0;
}
