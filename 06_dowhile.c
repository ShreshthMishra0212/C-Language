// #include <stdio.h>

// int main(){
//     int i=0;
//     do
//     {
//      printf("The value of i is %d\n", i);
//      i++;
//     } while (i<4);
//     return 0;
// }

/*
do-while loop executes at least once.
garbage value is the output which is unpredictable values arises
when there is an error in code
Iteration : the number of times a block of code of a looop runs.
*/

//  Write a program to print first ‘n’ natural number using do-while loop.

#include <stdio.h>

int main(){
    int i=1;
    int n;
    printf("Enter value of n : ");
    scanf("%d", &n);
    do
    {
    printf("Value of i is %d\n",i);
    i++;
    } while (i<=n);
    return 0;
}