#include <stdio.h>

int main(){
    int i=0;
    i=i+5;
    printf("Value of i is %d\n",i); //5
    i++;
    printf("Value of i is %d\n",i); //6

    printf("Value of i is %d\n",i++); //6
    printf("Value of i is %d\n",i); //7
    
    printf("Value of i is %d\n",++i); //8

    return 0;
}

/* Increement op : first print the value of i
then increase it by 1
 Decreement op : first increase the value of i by 1
 then print the value of i*/