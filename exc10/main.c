#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int did = a / b;
    int dis = a % b;
    printf("%d %d", did, dis);

    return 0;
}
