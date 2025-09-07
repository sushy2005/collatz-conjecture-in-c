#include <stdio.h>

//Collatz conjecture

void main(){
    int n = 0;
    int steps = 0;

    printf("Enter a positive integer : \n");
    scanf("%d" , &n);

    if (n<=0){
        printf("Please enter a positive integer : \n");
    }

    while(n !=1){
        if (n%2==0){
            n = n / 2;
        }
        else{
            n= 3*n +1;
        }
        steps++ ;
    }
    printf("Number of steps to reach 1: %d\n", steps);

   
    return;
}