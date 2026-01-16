#include<stdio.h>

int fact(int n);//function definition

int fact(int n){
    if(n==0){
       return 1;
    }
    int factM1 = fact(n-1);
    int fact = factM1 * n;
}

int main(){
int n;
printf("Enter the input for n : ");
scanf("%d", &n);
printf("Factorial of %d is %d", n, fact(n));
    return 0;
}