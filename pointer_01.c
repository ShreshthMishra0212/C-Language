/* Pointer is a variable,
that stores the memory address of another variable as its value. 
The data stored in the memory address can be accessed or manipulated
using pointers.*/

/*Syntax:-
int age = 22;
int *ptr = &age;  &-->address of a variable
int _age = *ptr;  *-->value at address operator */ 

/* We have a variable called age, and an another variable called
*ptr which stores the memory address of age variable,
and then if we can find out the value stored at the memory
address at *ptr*/

/*%p --> format specifier for address of variable, prints hexadecimal address
%u --> unsigned int for address of variable*/

#include<stdio.h>
int main(){
    int marks = 90;
    int *ptr = &marks;
    int _marks = *ptr;

    // printf("%d\n", _marks);

    // printf("%p\n", &marks); //address of variable marks
    // printf("%p\n", ptr); //address of variable marks
    // printf("%p\n", &ptr); //address of variable ptr
    
    // printf("%u\n", &marks);
    // printf("%u\n", ptr);
    // printf("%u", &ptr);

    //printing value
    printf("%d\n", marks); //90
    printf("%d\n", *ptr);  //value of address stored by ptr variable
    printf("%d\n", *(&marks)); //(value(address of variable))
    return 0;
}

//Question--find output
/*int *ptr;
int x;

ptr = &x;
*ptr = 0; //value at address of variable stored = 0

printf("x = %d\n", x); //0
printf(" *ptr = %d\n", *ptr); //0

*ptr +=5; //*ptr = *ptr + 5 = 5
printf(" x = %d\n", x); //5
printf(" *ptr = %d\n", *ptr); //5

(*ptr)++;
printf(" x = %d\n", x); //6
printf(" *ptr = %d\n", *ptr);*/ //6