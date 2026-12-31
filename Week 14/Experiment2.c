#include <stdio.h>
#include <string.h>


struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    
    struct Student s1 = {101, "Ananya", 89.5};
    
    
    struct Student s2;

    
    s2 = s1;

  
    printf("--- Copied Student Details (s2) ---\n");
    printf("Roll Number : %d\n", s2.roll_no);
    printf("Name        : %s\n", s2.name);
    printf("Marks       : %.2f\n", s2.marks);

    return 0;
}
