#include <stdio.h>

int main() {
    int n, sum, digit;

printf("Enter a number: ");
    scanf("%d", &n);

    for (; n > 9; ) {     // Loop until single digit
        sum = 0;

        for (; n > 0; n = n / 10) {   // Extract digits
            digit = n % 10;
            sum = sum + digit;
        }

        n = sum;   // Assign sum back to n
    }

    printf("Digital Root = %d\n", n);

    return 0;
}
