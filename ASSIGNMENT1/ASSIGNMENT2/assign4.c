#include <stdio.h>

int main() {
    int N;
    int totalLeaves;

    // enter the total number of clovers
    printf("Enter the total number of clovers (N): ");
    
    
    scanf("%d", &N);

    // Calculate the total number of leaves
    // One four-leaf clover has 4 leaves.
    // The remaining (N-1) clovers are three-leaf clovers, with a total of (N-1)*3 leaves.
    totalLeaves = 4 + (N - 1) * 3;

    // Print the total number of leaves
    printf("The total number of leaves collected is: %d\n", totalLeaves);

    return 0;
}