/*9.2. Open an existing file and read its content character by character, and then close the file.*/
#include <stdio.h>

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    FILE *fp;
    char ch;

    fp = fopen("txt.txt", "r");

    if (fp == NULL) {
        printf("Error: File does not exist or cannot be opened.\n");
        return 1;
    }

    
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);  
    }

    fclose(fp);

    return 0;
}
