#include <stdio.h>

unsigned long long calculateFactorial(int n);

int main() {
    int num;
    unsigned long long fact;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Error: Factorial is not defined for negative numbers.\n");
    } else {
        
        fact = calculateFactorial(num);
        printf("Factorial of %d = %llu\n", num, fact);
    }

    return 0;
}


unsigned long long calculateFactorial(int n) {
    unsigned long long result = 1;
    
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    
    return result;
}
