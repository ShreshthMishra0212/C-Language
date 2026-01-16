#include<stdio.h>

int main(){
int a ='5';
 int *ptr = &a;
//  printf("The address of a is %d\n", ptr);
//  printf("The address of a is %d\n", ptr+1);
// printf("The address of a is %d", ptr+2);

printf("The address of a is %d \n", ptr);
ptr++;
printf("The address of a is %d \n", ptr);
printf("The address of a is %d \n", ptr-3);
ptr--;
printf("The address of a is %d\n", ptr);
    return 0;
} 