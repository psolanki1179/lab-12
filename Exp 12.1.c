/*Experiment 12: Preprocessor and Directives in C
1. Write a program to define some constant variable in preprocessor.*/
#include <stdio.h>

// Preprocessor constants
#define PI 3.14159
#define MAX 100
#define COUNTRY "India"

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");


    printf("Value of PI: %f\n", PI);
    printf("Maximum Limit: %d\n", MAX);
    printf("Country: %s\n", COUNTRY);

    return 0;
}
