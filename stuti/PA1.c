#include <stdio.h>

int reverseNumber(int num) {
    int reversed = 0;
    
    while (num != 0) {
        int digit = num % 10;  // extract last digit
        reversed = reversed * 10 + digit; // add digit to reversed number
        num /= 10; // remove last digit
    }
    
    return reversed;
}

int main() {
    int number;
    
    printf("Enter a number: ");
    scanf("%d", &number);
    
    printf("Reversed number: %d\n", reverseNumber(number));
    
    return 0;
}