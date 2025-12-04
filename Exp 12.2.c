/*12.2. Write a program to define a function in directives.*/
#include <stdio.h>


#define SQUARE(x) ((x) * (x))
#define ADD(a, b) ((a) + (b))

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    int num = 5;

    printf("Square of %d = %d\n", num, SQUARE(num));
    printf("Addition of 10 and 20 = %d\n", ADD(10, 20));

    return 0;
}
