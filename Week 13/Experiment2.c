#include <stdio.h>
#include <stdlib.h>


struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    int n, i;
    float pass_marks = 35.0; 
    struct Student *ptr;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    
    ptr = (struct Student *)calloc(n, sizeof(struct Student));

    
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &ptr[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]", ptr[i].name); 
        printf("Marks: ");
        scanf("%f", &ptr[i].marks);
    }

    
    printf("\n--- Failed Students List (Marks < %.2f) ---\n", pass_marks);
    int failed_count = 0;
    
    for (i = 0; i < n; i++) {
        if (ptr[i].marks < pass_marks) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", 
                   ptr[i].roll_no, ptr[i].name, ptr[i].marks);
            failed_count++;
        }
    }

    if (failed_count == 0) {
        printf("None! All students have passed.\n");
    }

    
    free(ptr);

    return 0;
}
