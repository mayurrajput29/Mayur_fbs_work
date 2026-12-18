// 1. Print armstrong numbers in the given range 1 to n  #problem.1
#include <stdio.h>
#include <math.h>

int main() {
    int n, i, temp, rem, digits;
    int sum;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        temp = i;
        digits = 0;
        sum = 0;

        // Count number of digits
        while (temp != 0) {
            digits++;
            temp /= 10;
        }

        temp = i;

        // Calculate sum of digits raised to the power of digits
        while (temp != 0) {
            rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }

        if (sum == i)
            printf("%d ", i);
    }

    return 0;
}