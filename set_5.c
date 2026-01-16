//1. Write a program using function to find average of 3 numbers.
// #include<stdio.h>
// //function prototype 
// float average(int a, int b, int c);

// //function definition
// float average(int a, int b, int c){
//    return (a+b+c)/3.0;
// }

// int main(){
//     int a,b,c;
//     printf("Enter a : ");
//     scanf("%d", &a);
//     printf("Enter b : ");
//     scanf("%d", &b);
//     printf("Enter c : ");
//     scanf("%d", &c);

//     float average(int a, int b, int c);
//      printf("The Average value of 3 numbers is %.2f",average(a,b,c));
//     return 0;
// }

//Write a function to convert Celsius temperature into Fahrenheit
// #include<stdio.h>
 
// float c2f(float);

// float c2f(float C){
//      return ((9.0*C)/5.0 + 32);
// }

// int main(){
//     float C=100;
// // float c2f(float C);
// // printf("Temperature in farenheit is %.2f",c2f(C));

// /*Line 36, 37 can be merged, so i'm commenting it out to write
// Line 40*/

// printf("Celsius to farenheit for %.2f is %.2f",C,c2f(C));

// return 0;
// }

/*Write a function to calculate force of attraction on a body of mass ‘m’ exerted by
earth. Consider g = 9.8m/s2 */
// #include<stdio.h>

// float force(float);

// float force(float m){
//     return (m*9.8);
// }

// int main(){
//     float m=53;
//     printf("Force of attarction on a body of mass %.2f is %.2f",m,force(m));
//     return 0;
// }


// Write a program using recursion to calculate nth element of Fibonacci series.
/*fibonacci series : 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...*/
// #include<stdio.h>

// int fibonacci(int n);//function protocol

// //Recursive function definition
// int fibonacci(int n){
//     if(n==1||n==2){
//         return (n-1);
//     }
//     return fibonacci(n-1)+fibonacci(n-2);
// }

// int main(){
//     int n;
//     printf("Enter n : ");
//     scanf("%d", &n);
//     printf("The value of fibonacci series of %d is %d", n, fibonacci(n));//recursive fn call
//     return 0;
// }

// What will the following line produce in a C program:
// int a = 4;
// printf("%d %d %d \n", a, ++a, a++);

#include<stdio.h>
int main(){
    int a = 4;
printf("%d %d %d \n", a, ++a, a++);
return 0;
}

// Write a recursive function to calculate the sum of first ‘n’ natural numbers.
// #include<stdio.h>

// int sum(int n);
// //1, 2, 3, 4, ...., n
// int sum(int n){
//     return (n*(n+1)/2);
// }

// int main(){
//     int n;
//     printf("The value of n : ");
//     scanf("%d", &n);
//     printf("The sum of first %d natural numbers is %d",n, sum(n));
//     return 0;
// }


// Write a program using function to print the following pattern (first n lines)
// * for 1st(1 star)
// * * * for 2nd(3 star)
// * * * * * for 3rd(5 star)
// #include<stdio.h>

// int main(){
// int n,i,j;
// printf("Enter n : ");
// scanf("%d", &n);
// for(i=1; i<=n; i++){
//         for(j=1; j<=(2*i-1); j++){
//             printf("*");
//         }
//         printf("\n");
// }
// return 0;
// }
