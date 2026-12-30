#include <stdio.h>


int sumOfSeries(int n) {
    
    if (n <= 0) {
        return 0;
    }
    
    return n + sumOfSeries(n - 1);
}

int main() {
    int n, result;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
    } else {
        result = sumOfSeries(n);
        printf("Sum of the series up to %d terms = %d\n", n, result);
    }

    return 0;
}
