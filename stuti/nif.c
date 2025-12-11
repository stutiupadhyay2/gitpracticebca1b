#include <stdio.h>

int main(){
    int a=10, b=20, c=30;

    printf("Enter three numbers:%d %d %d\n",a,b,c);

    if(a > b) {
        if (a > c)
        printf("largest number is: %d\n",a);
        else
        printf("largest number is: %d\n",c);
    } else {
        if(b > c)
        printf("largest number is: %d\n",b);
        else
        printf("largest number is: %d\n",c);
    }
    return 0;
}