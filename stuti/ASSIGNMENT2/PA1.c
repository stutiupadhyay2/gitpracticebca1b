#include <stdio.h>

// Function to reverse a number
int reverse(int num) {
    int rev = 0;

    while (num != 0) {
        rev = rev * 10 + (num % 10); // Add last digit to reversed number
        num /= 10; // Remove last digit
    }

    return rev;
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Reversed number: %d\n", reverse(number));

    return 0;
}