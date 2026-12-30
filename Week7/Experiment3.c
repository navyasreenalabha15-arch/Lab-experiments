#include <stdio.h>


#define PI 3.14159


#define AREA_CIRCLE(r) (PI * (r) * (r))
#define PERIMETER_RECT(l, w) (2 * ((l) + (w)))

int main() {
    float radius, length, width;
    float circle_area, rect_perimeter;

    
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    
    printf("Enter the length and width of the rectangle: ");
    scanf("%f %f", &length, &width);

    
    circle_area = AREA_CIRCLE(radius);
    rect_perimeter = PERIMETER_RECT(length, width);

    
    printf("\nArea of the circle = %.2f\n", circle_area);
    printf("Perimeter of the rectangle = %.2f\n", rect_perimeter);

    return 0;
}
