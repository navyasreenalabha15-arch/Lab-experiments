#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[100], ch;
    long file_size, start_pos;
    int n;

    
    printf("Enter the filename: ");
    scanf("%s", filename);

    printf("Enter the number of characters (n) to print from the end: ");
    scanf("%d", &n);

    
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    
    fseek(fp, 0, SEEK_END);
    file_size = ftell(fp);

    
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        fclose(fp);
        return 1;
    } else if (n >= file_size) {
        
        start_pos = 0;
    } else {
        
        start_pos = file_size - n;
    }

    
    fseek(fp, start_pos, SEEK_SET);

    printf("\nLast %d characters of the file:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    
    fclose(fp);
    return 0;
}
