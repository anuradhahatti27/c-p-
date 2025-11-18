//Logical Operator
#include <stdio.h>

int main() {

    int a = 5, b = 10;

    printf("a = %d, b = %d\n\n", a, b);

    printf("Logical AND (a > 2 && b > 5): %d\n", (a > 2 && b > 5));
    printf("Logical OR  (a > 10 || b > 5): %d\n", (a > 10 || b > 5));
    printf("Logical NOT (!(a == b))     : %d\n", !(a == b));

    return 0;
}