#include<stdio.h>

//function prototype
int factorial(int);/*there is a function named factorial
that takes an int and returns an int.*/



// Recursive Function Definition
int factorial(int n){

    //base case
    if(n==1 || n==0){
        return 1;
    }

    return factorial(n-1)*n;//recursive step
}

int main(){
    int n;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("The factorial of %d is %d\n",n,factorial(n));//fn call
    return 0;
} 