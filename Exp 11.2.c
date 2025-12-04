/* 11.2 Write a program to apply left shift and right shift operator.*/
#include <stdio.h>

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    int num, leftShift, rightShift, n;

   
    printf("Enter a number: ");
    scanf("%d", &num);

  
    printf("Enter number of positions to shift: ");
    scanf("%d", &n);

    
    leftShift = num << n;   
    rightShift = num >> n;  

   
    printf("\nShift Operations\n");
    printf("%d << %d = %d\n", num, n, leftShift);
    printf("%d >> %d = %d\n", num, n, rightShift);

    return 0;
}
