#include<stdio.h>
#define SQUARE(n) ((n)*(n))      

int main(){
    int n;
//     for(int i=0 ; i<5; i++){
//         printf("%d\n", SQUARE(i));
//     }
printf("Enter n : ");
scanf("%d", &n);
printf("%d", SQUARE(n));
}