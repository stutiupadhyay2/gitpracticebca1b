//#include <stdio.h>

  //  void display_message() {
    //    printf("This is a message displayed on the screen.\n"); // Displays text
        // Function continues after this line
   // }

   // int main() {
       // display_message(); // Calls the function to display the message
       // return 0;
    //}

    #include <stdio.h>

    int add(int a, int b) {
        return a + b; // Returns the sum to the caller
    }

    int main() {
        int sum = add(5, 3); // 'sum' receives the value 8
        printf("The sum is: %d\n", sum);
        return 0; // Exits the main function
    }