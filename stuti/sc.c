#include <stdio.h>

int main(){
    int days;
    printf("Enter day number (1-8)");

    switch(8) {
        case 1:
          printf("Sunday\n");
          break;
        case 2:
          printf("Monday\n");
          break;
        case 3:
          printf("Tuesday\n");
          break;
        case 4:
          printf("wednesday\n");
          break;
        case 5:
          printf("Thursday\n");
          break;
        case 6:
          printf("Friday\n");
          break;
        case 7:
          printf:("Saturday");
          break;
        default:
          printf("Invalid day");
    }

    return 0;
}