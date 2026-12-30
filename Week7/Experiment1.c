#include <stdio.h>


long long factorial(int num);
long long calculate_nCr(int n, int r);

int main() {
    int n, r;

    printf("Enter values for n and r: ");
    scanf("%d %d", &n, &r);

    
    if (n < 0 || r < 0 || r > n) {
        printf("Invalid input! Ensure that n >= r >= 0.\n");
    } else {
        long long result = calculate_nCr(n, r);
        printf("%dC%d = %lld\n", n, r, result);
    }

    return 0;
}


long long factorial(int num) {
    long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact *= i;
    }
    return fact;
}


long long calculate_nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}
