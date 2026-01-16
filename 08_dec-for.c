//  Write a program to print ‘n’ natural numbers in reverse order.
#include <stdio.h>

int main(){
    int n;
    printf("Enter value of n : ");
    scanf("%d", &n);
    for(int i=n; i; i--){
        printf("Value of i is %d\n", i);
    }
    return 0;
}