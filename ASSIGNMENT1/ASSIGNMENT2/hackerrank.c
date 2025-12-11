#include <stdio.h>
int main(){
    int N;
    int count=1;
    scanf("%d",&N);
    for(int i=1; i<=N; i+=2){
       for(int j=1; i<=i; j++) {
           printf("%d",count);
           count++;
       }
        printf("\n");
    }
    return 0;
}