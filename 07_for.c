// Write a program to print first ‘n’ natural numbers using for loop
#include <stdio.h>

int main(){
    int n;
    printf("Enter value of n : ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        printf("Value of i is %d\n",i);
    }
    return 0;
}

// for (initialize; test; increment or decrement)
// {
// block of code;
// }