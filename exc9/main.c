#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int t = b;
        b = a;
        a = t;
    printf("%d %d", a, b);

    return 0;
}
