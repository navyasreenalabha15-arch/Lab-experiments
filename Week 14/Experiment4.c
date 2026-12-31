#include <stdio.h>


union Data {
    int i;
    char c;
    float f;
};

int main() {
    union Data d;

    
    printf("Enter an integer value: ");
    scanf("%d", &d.i);
    printf("Integer stored: %d\n\n", d.i);

    
    printf("Enter a character value: ");
    scanf(" %c", &d.c); 
    printf("Character stored: %c\n\n", d.c);

    
    printf("Enter a float value: ");
    scanf("%f", &d.f);
    printf("Float stored: %.2f\n\n", d.f);

    
    printf("--- Observing all members at the end ---\n");
    printf("Integer (d.i): %d\n", d.i);
    printf("Character (d.c): %c\n", d.c);
    printf("Float (d.f): %.2f\n", d.f);

    return 0;
}
