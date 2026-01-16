/*Pointer to Pointer
A variable that stores the memory address of another Pointer

Syntax:
int **pptr; value at address of a pointer variable
float **pptr; 
char **pptr; */

// #include<stdio.h>
// int main(){
//     float num = 6.9;
//     float *ptr = &num;
//     float **pptr = &ptr;
//     printf("%f", **pptr);
//     return 0;
// }

//Print the value of 'i' from its pointer to pointer
#include<stdio.h> 
int main(){
    int i=5;
    int *ptr = &i;
    int **pptr = &ptr;
    printf("%d\n", *pptr); // address of 'i'
    printf("%d\n", &pptr); //address of pptr
    printf("%d", **pptr); //value of i
    return 0;
}