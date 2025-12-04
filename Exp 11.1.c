/*Experiment 11: Bitwise Operator
11.1. Write a program to apply bitwise OR, AND and NOT operators on bit level.*/
#include <stdio.h>

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    int a, b;

    printf("Enter first number (a): ");
    scanf("%d", &a);

    printf("Enter second number (b): ");
    scanf("%d", &b);

    printf("\nBitwise Operations\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("~a    = %d\n", ~a);
    printf("~b    = %d\n", ~b);

    return 0;
}
