#include <stdio.h>


int findMax(int a, int b, int c);
int findMin(int a, int b, int c);

int main() {
    int num1, num2, num3, maximum, minimum;

    
    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    
    maximum = findMax(num1, num2, num3);
    minimum = findMin(num1, num2, num3);

    
    printf("Maximum number = %d\n", maximum);
    printf("Minimum number = %d\n", minimum);

    return 0;
}


int findMax(int a, int b, int c) {
    if (a >= b && a >= c) {
        return a;
    } else if (b >= a && b >= c) {
        return b;
    } else {
        return c;
    }
}


int findMin(int a, int b, int c) {
    if (a <= b && a <= c) {
        return a;
    } else if (b <= a && b <= c) {
        return b;
    } else {
        return c;
    }
}
