#include <stdio.h>

int main(){
    int a = 2;
    int b = 4;
    int temp;

    printf("Enter two numbers: %d %d\n",a,b);
    printf("\nBefore swap: a = %d, b = %d\n",a,b);
    
    temp = a;
    a = b;
    b = temp;

    printf("\n After swap: a = %d, b = %d\n",a,b);

    return 0;
}