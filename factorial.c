// WAP to find the factorial of a given number using normal and recurssive functions.
// #include<stdio.h>

// int factorialIterative(int n){
//     int val = 1;
//     for(int i = n; i>1; i--){
//         val *= i; // val = 1*n*(n-1)*(n-2)*(n-3)*........*(n-(n-1))
//     }
//     return val;
// }

// int main(){
//     int n;
//     printf("Enter the number for factorial calculation: ");
//     scanf("%d", &n);
//     int factorial = factorialIterative(n);
//     printf("The value of factorial of the given number : %d", factorial);
//     return 0;
// }

#include<stdio.h>

int fac(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
    return n*fac(n-1);
}
}

int main(){
    int n;
    printf("Enter the number for factorial calculation : ");
    scanf("%d", &n);
    int x= fac(n);
    printf("The value of factorial of the given number : %d", x);
    return 0;
}