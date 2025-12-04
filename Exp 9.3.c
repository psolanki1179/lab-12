/*9.3. Open a file, read its content line by line, and display each line on the console.*/
#include <stdio.h>

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    FILE *fp;
    char line[200];   

    
    fp = fopen("txt.txt", "r");

    if (fp == NULL) {
        printf("Error: Unable to open the file.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);   
    }

    fclose(fp);

    return 0;
}
