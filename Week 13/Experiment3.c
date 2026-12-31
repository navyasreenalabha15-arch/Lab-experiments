#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int i, total = 0;

    
    if (argc < 3) {
        printf("Usage: %s <Student_Name> <Mark1> <Mark2> ...\n", argv[0]);
        return 1;
    }

    
    printf("\n--- Student Details ---\n");
    printf("Student Name : %s\n", argv[1]);
    printf("Marks        : ");

    
    for (i = 2; i < argc; i++) {
        int mark = atoi(argv[i]); 
        printf("%d ", mark);
        total += mark;
    }

    
    printf("\nTotal Marks  : %d\n", total);

    return 0;
}
