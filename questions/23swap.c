#include<stdio.h>

void swap(int *x, int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

void main(){
    int a,b;
    printf("Enter a and b : ");
    scanf("%d\n%d", &a, &b);
    printf("a and b are %d and %d\n", a, b);
    
    swap(&a,&b);

    printf("Swapped elements are a=%d and b=%d", a,b);
    
}