#include <stdio.h>

struct Student {
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main() {
    int n, i, j;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;
        printf("Enter marks for 5 subjects: ");
        for (j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    
    printf("\n--- Student Results ---\n");
    for (i = 0; i < n; i++) {
        printf("Student: %s | Total: %d | Average: %.2f\n", 
               s[i].name, s[i].total, s[i].average);
    }

    return 0;
}
