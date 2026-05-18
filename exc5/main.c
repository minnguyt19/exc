#include <stdio.h>
#include <stdlib.h>

int main()
{
   float km;
   scanf("%f", &km);
   float m = km * 1000;
   float cm = km * 100000;
   printf("%.1f %.1f", m, cm);
    return 0;
}
