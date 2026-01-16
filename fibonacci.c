// WAP to find the fibonacci series using recurssive and iterative method
#include<stdio.h>

int fib(int n){
    if(n==1 || n==2){
        return 1; 
    }
    return fib(n-1) + fib(n-2);
}
int main(){
    int n;
    printf("The index to get fibonacci series : ");
    scanf("%d", &n);
    int x = fib(n);
    printf("Fibonacci series of index %d is %d", n, x);
    return 0;
}