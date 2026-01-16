//Q1) Write a program to print multiplication table of a given number n.
// #include <stdio.h>

// int main(){
//     int i,n;
//     printf("Enter value of n : ");
//     scanf("%d", &n);
//     for(int i=1; i<=10; i++){
//         printf("%d * %d = %d\n", n, i, n*i);
//     }
//     return 0;
// }
//Q2) Write a program to print multiplication table of 10 in reversed order
// #include<stdio.h>

// int main(){
//     int i;
//     int n=10;
//     for(int i=10; i>=1; i--){
//         printf("%d * %d = %d\n", n, i, n*i);
//     }
//     return 0;
// }

//Q3) A do while loop is executed:
// a. At least once.
// b. At least twice.
// c. At most once.
//ANS-->a

//Q4) What can be done using one type of loop can also be done using the other two
// types of loops – true or false? 
//TRUE

//Q5) Write a program to sum first ten natural numbers using while loop.
// #include<stdio.h>
// int main(){
//     int i=1;
//     int Sum=0;
//     while(i<=10){
//         Sum=Sum+i;
//         printf("Value of i is %d\n", i++);
//     }
//     printf("Sum is %d\n", Sum);
//     return 0;
// }

//Q6) Write a program to implement program 5 using ‘for’ and ‘do-while’ loop.
// #include<stdio.h>
// int main(){
//     int sum=0;
//     for(int i=1; i<=10; i++){
//         sum+=i;
//         printf("%d\n",i);
//     }
//     printf("Sum is %d\n", sum);
//     return 0;
// }

/*
How execution takes place in for loop? 
The order of execution in a for loop is:

Initialize i = 1

Check condition i <= 10

Run the body (sum += i; printf("%d\n", i);)

After the body finishes, then i++ happens

Go back to step 2
*/

// #include<stdio.h>
// int main(){
//     int i=1;
//     int sum=0;
//     do{
//         sum+=i;
//        printf("Value of i is %d\n", i++);
//     }
//     while(i<=10);
//     printf("Sum is %d\n", sum);

//     return 0;
// }

// Q7) Write a program to calculate the sum of the numbers occurring in the
// multiplication table of 8. (consider 8 x 1 to 8 x 10).
// #include<stdio.h>
// int main(){
//     int n=8;
//     int p;
//     int sum=0;
//     for(int i=1; i<=10; i++){
//         printf("%d * %d = %d\n", n, i, p=n*i);
//         sum+=p;
//     }
//     printf("Sum is %d\n", sum);
//     return 0;
// }

//Q8) Write a program to calculate the factorial of a given number using a for loop
#include<stdio.h>
int main(){
    int n=0;
    int product=1;
    printf("Value of n is : ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        printf("%d factorial is %d",n, n*(n-1));
    }
    return 0;
}