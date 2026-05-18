#include "exc2.c"
/* ### 1. Perform basic arithmetic operations

Write a program to calculate the sum, difference, product, and quotient of two real numbers.

**Input:** Two real numbers `a` and `b`, where `b` is not zero.

**Output:** The sum, difference, product, and quotient of `a` and `b`.

**Example:**

Input: `10.0 4.0`

Output: `14.0 6.0 40.0 2.5`
*/

int main(){

   float a, b;
    scanf("%f %f", &a, &b);
    float sum = a + b;
    float difference = a - b;
    float product = a * b;
    float quotient = a / b;
    printf("%.1f %.1f %.1f %.1f", sum, difference, product, quotient);

    return 0;

}
