#include<stdio.h>

int fib(int n);//fn definition

int fib(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fibnM1 = fib(n-1);
    int fibnM2 = fib(n-2);
    int fibn = fibnM1 + fibnM2;
    return fibn;
}

int main(){
int n;
printf("Enter input for n : ");
scanf("%d", &n);
printf("Fibonacci term of %d term is %d", n, fib(n));

    return 0;
}