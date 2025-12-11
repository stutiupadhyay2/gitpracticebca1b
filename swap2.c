#include <stdio.h>

int main(){
    int a = 2;
    int b = 4;
    
    printf("Enter two numbers: %d %d\n",a,b);
    printf("\nBefore swap: a = %d, b = %d\n",a,b);
    
    a = a + b;
    b = a - b;
    a = a - b;

    printf("\n After swap: a = %d, b = %d\n",a,b);

    return 0;
}