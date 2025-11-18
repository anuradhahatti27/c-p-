//C program to display different data types
#include <stdio.h>

int main() {

    int integer = 10;
    float decimal = 3.14;
    double bigDecimal = 20.123456;
    char character = 'A';
    char string[] = "Hello C";

    printf("Integer value: %d\n", integer);
    printf("Float value: %f\n", decimal);
    printf("Double value: %lf\n", bigDecimal);
    printf("Character value: %c\n", character);
    printf("String value: %s\n", string);

    return 0;
}