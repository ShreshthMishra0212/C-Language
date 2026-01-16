#include<stdio.h>


int main(){
     float a = 3.14;
     float *ptr = &a;
     int *ptr1;
     int *ptr2 = NULL;
    //  printf("The address of a is %p\n", &a);//&-->address but it should get correct format specifier %p
    //  printf("The value of a is %.2f\n", *ptr);//*-->value
     
    //  printf("The address of a is %p\n", ptr);
     printf("%f\n", *(&a));
     printf("%p\n", &ptr);
     printf("%f\n", *(&ptr));

    //  printf("The address of ptr is %p\n", &ptr);

    //  printf("The value of ptr1 is %d\n", *ptr1);
    
    //  printf("The address of ptr1 is %p\n", &ptr1);

    //  printf("The address of some garbage is %p\n", ptr2);
    return 0;
}