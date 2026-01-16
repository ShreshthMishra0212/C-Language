//WAP to find the greatest of 3 numbers
#include<stdio.h>

int main(){
    int a,b,c;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    printf("Enter c : ");
    scanf("%d", &c);
    if(a>=b && a>=c){
        printf("%d is the greatest of all",a);
    }
    else if(b>=a && b>=c){
        printf("%d is the greatest of all", b);
    }
    else{
        printf("%d is the greatest of all", c);
    }
    return 0;
}