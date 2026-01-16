//print the number from 0 to 10
// #include<stdio.h>
// int main(){
//     for(int i=0; i<=10; i++){
//         printf("%d\n", i);
//     }
//     return 0;
// }

//OPERATORS
//pre-increement(++i) and post-increement(i++)
//pre-decreement(--i) and post-decreement(i--)
// #include<stdio.h>
// int main(){
//    int i=1;
//    printf("i = %d\n", i++);//print, then increase. So it will print original value of i, and increased value will be printed at the next command
//    printf("i = %d\n", i);//increased value will be printed.

//    printf("i = %d\n", ++i);//first increase the value and then print. So increased value will get printed
//    printf("i = %d\n", i);


//    printf("i = %d\n", i--);//print, then decreases (same as pre-increement operator) but here it decreases
//    printf("i = %d\n", i);//decreased value will get printed

//    printf("i = %d\n", --i);//decreased, then print. decreased value will get printed
//    printf("i = %d\n", i);
//    return 0;
// }

//Print A-Z using for loop
// #include<stdio.h>
// int main(){
//     for(char ch='a'; ch<='z'; ch++){
//         printf("%c\t", ch);
//     }
//     return 0;
// }

//Print an infinite loop
// #include<stdio.h>
// int main(){
//     for(int i=0;; i++){
//         printf("meow\t");
//     }
//     return 0;
// }  



//WHILE LOOP
//Print the numbers from 0 to n, if n is given by user
// #include<stdio.h>
// int main(){
//     int i=0;
//     int n;
//     printf("Enter an input for n : ");
//     scanf("%d", &n);
//     while(i<=n){
//         printf("i = %d\n", i++);
//     }
//     return 0;
// }


//DO-WHILE LOOP
//Print the sum of first n natural numbers and print the numbers in reverse using for, do-while loop

// #include<stdio.h>
// int main(){
//     int i = 1;
//     int n;
//     int sum = 0;

//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     do{
//         sum= sum+i;
        
//         i++;
//     } while(i<=n);
//     printf("sum = %d\n",sum);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i,n;
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     i = n;
//     do{
//         printf("i = %d\n", i--);
//     } while(i>=1);

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     int sum = 0;
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     for(int i=1, j=n; i<=n && j>=1; i++, --j){
//         sum = sum+i;
//         printf("j = %d\n", j);
//     }
//     printf("Sum = %d", sum);
//     return 0;
// }

//Print the table of a number input by the user
// #include<stdio.h>
// int main(){
//     int n, p;
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     for(int i=1; i<=10; i++){
//        p = n*i;
//         printf("%d*%d = %d\n", n, i, p);
//     }
//     return 0;
// }

//BREAK STATEMENTS
//Keep taking numbers as input from user until user enters an odd number
// #include<stdio.h>
// int main(){
//     int n;
//     printf("START\n");
//     do{
//         scanf("%d", &n);
//         printf("n = %d\n", n);

//         if(n%2 != 0){
//             break;
//         }
//     } while(1);

//     printf("END");
//     return 0;
// }

//Keep taking numbers as input from user until user enters a number which is multiple of 7
// #include<stdio.h>
// int main(){
//     int n;
//     printf("START\n");
//     do{
//         scanf("%d", &n);
//         printf("n = %d\n", n);

//         if(n%7 == 0){
//             break;
//         }
//     } while(1);

//     printf("END");
//     return 0;
// }

//CONTINUE STATEMENT --> SKIP THE ITERATION
//Print all numbers from 1 to 10 except 6
// #include<stdio.h>
// int main(){
//     for(int i=1; i<=10; i++){
//         if(i==6){
//             continue;
//         }
//         printf("i = %d\n", i);
//     }
//     return 0;
// }

//Print the factorial of a number n
// #include<stdio.h>
// int main(){
//     int n,f=1;
    
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     for (int i=n; i>=1; i--){
//         f = f*i;
//     }
//     printf("f = %d", f);
//     return 0;
// }

//Print the reverse of the table for a number n
// #include<stdio.h>
// int main(){
// int n, p;
// printf("Enter the input for n : ");
// scanf("%d", &n);

// for(int i=10; i>=1; i--){
//     p = n*i;
//     printf("%d*%d = %d\n",n, i, p);
// }
// return 0;
// } 

//Calculate the sum of all numbers between 5 and 50(including 5 and 50)
#include<stdio.h>
int main(){
    int i=5;
    int sum = 0;
    do{
        
       sum = sum + i;
       i++;
    } while(i<=50);
    printf("sum = %d", sum);
    return 0;
}