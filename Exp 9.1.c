/*Experiment 9: File Handling in C

9.1. Write a program to create a new file and write text into it.*/
#include <stdio.h>

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    FILE *fp;
    
    
    fp = fopen("txt.txt", "w");
    
    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }
    
   
    fprintf(fp, "This is a sample text written to the file.\n");
    fprintf(fp, "File handling in C is simple and powerful!\n");
    
    
    fclose(fp);

    printf("File created and text written successfully.\n");
    
    return 0;
}
