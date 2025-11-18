//C Program to Compute Student Grade based on total marks and display result (Pass/Fail).
#include <stdio.h>

int main() {

    int marks;

    printf("Enter total marks (out of 100): ");
    scanf("%d", &marks);

    if (marks >= 50) {
        printf("Result: Pass\n");

        if (marks >= 90)
            printf("Grade: A\n");
        else if (marks >= 75)
            printf("Grade: B\n");
        else if (marks >= 60)
            printf("Grade: C\n");
        else
            printf("Grade: D\n");

    } else {
        printf("Result: Fail\n");
        printf("Grade: F\n");
    }

    return 0;
}