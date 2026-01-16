// WAP to swaps the values of two variable with the third variable
#include<stdio.h>

int main(){
    int a,b,x;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    // a = x; // yaha pe 'x' toh kuch hai hi nhi na, toh a ki garbage value aayegi
    // x = b;
    // b = a;

    x = a;
    a = b;
    b = x;
    printf("After swapping : a = %d, b = %d", a,b);
    return 0;
}