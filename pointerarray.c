#include<stdio.h>

int main(){
int arr[] = {54,87,1,5,79,53,5};

printf("The address of 1st element is %d\n", &arr[0]);
printf("The address of 1st element is %d\n", arr);
printf("The address of 2st element is %d\n", &arr[1]);
printf("The address of 2st element is %d\n", arr + 1);


printf("The value at address of 1st element is %d\n", *(&arr[0]));
printf("The value at address of 1st element is %d\n", *(arr));
printf("The value at address of 2st element is %d\n", *(&arr[1]));
printf("The value at address of 2st element is %d\n", *(arr + 1));

/*arr++; This line will throw an error cuz arr is an element arr[0] and the address of it is a constant.
In an array, address of each element is constant

int *arrayptr = arr; In this we can do arrayptr++, cuz this will do increement in address of whole array
and not just individual element.*/


    return 0;
}