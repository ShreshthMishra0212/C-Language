//Enter the number and check whether it is even or odd 
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     if(n%2 == 0){
//         printf("The number is given");
//     }
//     else{
//         printf("The number is odd");
//     }
//     return 0;
// }

//Print a number integer input whic is divisible by 5.
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     if(n%5 == 0){
//         printf("The number is divisible by 5");
//     }
//     else{
//         printf("The number is not divisible by 5");
//     }
//     return 0;
// }

//WAP to determine whether the year is a leap year or not
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the year : ");
//     scanf("%d", &n);
    /*A year is a leap year if it is divisible by 4
    except centurial year. A centurial year is a year which
    is divisible by 100 and the centurial year is leap year if they divisible by 400.*/
//     if(n%400==0){
//         printf("It is a leap year");
//     }
//     else if(n%100==0){
//         printf("%d is not a leap year", n);
//     }
//     else if(n%4==0){
//         printf("%d is a leap year", n);
//     }
//     else{
//         printf("%d is not a leap year", n);
//     }
//     return 0;
// }

//Take integer input and print the absolute value of that integer
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%", &n);
//     if(n<0){
//         n = n*(-1);
//     }
//     printf("The absolute value is\t%d", n);
//     return 0;
// }

/*If cost price and selling price of an item is input,
WAP to determine whether the seller has made profit or incurred loss.
Also determine how much profit he made or loss he incurred*/
// #include<stdio.h>
// int main(){
//     int cp,sp,p,l;
//     printf("Enter the cost price : ");
//     scanf("%d", &cp);
//     printf("Enter the selling price : ");
//     scanf("%d", &sp);
//     if(sp>cp){
//         printf("Experiencing Profit\n");
//          p = sp - cp;
//          printf("Profit made is %d", p);
//     }
//     else if(cp>sp){
//         printf("Experiencing Loss\n");
//         l = cp - sp;
//         printf("Loss incurred is %d", l);
//     }
//     else if(cp==sp){
//         printf("No Profit, No loss");
//     }
    
//     return 0;
// } 

/*
length and width of rectangle is given, WAP to find whether
area of the rectangle is greater than its perimeter*/
// #include<stdio.h>
// int main(){
//     int l,b,a,p;
//     printf("Enter length of rectangle : ");
//     scanf("%d", &l);
//     printf("Enter breadth of rectangle : ");
//     scanf("%d", &b);
    
//     a = l*b;
//     p= 2*(l+b);

//     if(a>p){
//         printf("Area of rectangle is greater than its perimeter");
//     }
//     else if(a<p){
//         printf("Perimeter of rectangle is greater its area");
//     }
//     return 0;
// }

//MULTIPLE CONDITIONAL STATEMENT(&& ||)
/*Take positive integer input and tell if it is a three digit number or not*/
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     if(n>99 && n<1000){
//         printf("%d is a three digit number", n);
//     }
//     else{
//         printf("%d is NOT a three digit number", n);
//     }
//     return 0;
// }

//Take positive integer input and tell if it is divisible by 5 or 3
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     if(n%5==0 || n%3==0){
//         printf("%d is divisible by 5 or 3", n);
//     }
//     else{
//         printf("%d is neither divisible by 5 nor 3", n);
//     }
//      return 0;
// }

//WAP to compare the 3 inputs and prints the greatest of them
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter input for a : ");
//     scanf("%d", &a);
//     printf("Enter input for b : ");
//     scanf("%d", &b);
//     printf("Enter input for c : ");
//     scanf("%d", &c);
//     if(a>b && a>c){
//         printf("a = %d is greatest of all", a);
//     }
//     else if(b>c && b>a){
//         printf("b = %d is greatest of all", b);
//     }
//     else{
//         printf("c = %d is the greatest of all", c);
//     }
//     return 0;
// }

//WAP to tell if 3 numbers input can be the sides of triangle
// #include<stdio.h>
// int main(){
// int p,q,r;
// printf("Enter the input for side p : ");
// scanf("%d", &p);
// printf("Enter the input for side q : ");
// scanf("%d", &q);
// printf("Enter the input for side r : ");
// scanf("%d", &r);

// if((p+q)>r && (q+r)>p && (p+r)>q){
//     printf("Sides p,q,r can form the triangle");
// }
// else{
//     printf("Sides p,q,r canNOT form a triangle");
// }
// return 0;
// }

//NESTED IF-ELSE
//Take a positive integer and tell if it is divisible by 5 and 3
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     if(n%5==0){
//         if(n%3==0){
//             printf("The number n is divisible by 5 and 3");
//         }
//         else{
//             printf("The number n is NOT divisible by 5 and 3");
//         }
//     }
//     else{
//         printf("The number n is NOT divisible by 5 and 3");
//     }
//     return 0;
// }

//Take a positive integer and tell if it is divisible by 5 or 3 but not divisible by 15
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the input for n : ");
//     scanf("%d", &n);
//     if(n%5==0 || n%3==0){
//           if(n%15!=0){
//             printf("%d is divisible by 5 or 3 but not with 15", n);
//           }
//           else{
//              printf("%d is divisible by 15", n);
//           }
//     }
//     else{
//         printf("%d is NOT divisible by 5 or 3 and also not with 15", n);
//           }
//           return 0;
//     }

    //Take 3 positive integers input and print the greatest of them
    // #include<stdio.h>
    // int main(){
    //   int a,b,c;
    //   printf("Enter the input for a : ");
    //   scanf("%d", &a);

    //   printf("Enter the input for b : ");
    //   scanf("%d", &b);

    //   printf("Enter the input for c : ");
    //   scanf("%d", &c);

    //   if(a>b){
    //     if(a>c){
    //       printf("a = %d is greatest of all", a);
    //     }
    //     else{  //a<c
    //       printf("c = %d is greatest of all", c);
    //     }
    //   }
    //   else{
    //     if(b>a){
    //       if(b>c){
    //         printf("b = %d is the greatest of all", b);
    //       }
    //       else{
    //         printf("c = %d is the greatest of all", c);
    //       }
    //     }
    //   }
    //   return 0;
    // }

//Similarly find the smallest of all using nested operation

//Take input percentage of a student and the print the grade acc to marks
#include<stdio.h>
int main(){
  float p;
  printf("Enter the percentage of student : ");
  scanf("%f", &p);
  if(p>=91 && p<=100){
    printf("Excellent");
  }
  else if(p>=81 && p<=90){
    printf("Very good");
  }
  else if(p>=71 && p<=80){
    printf("Good");
  }
  else if(p>=41 && p<=70){
    printf("Average");
  }
  else if(p<40){
    printf("Fail");
  }
  else{
    printf("Invalid Entry");
  }
  return 0;
}

//Given 3 points (x1,y1), (x2,y2), (x3,y3), write a prog to check if all the 3 points fall on straight line.

//Given a point (x,y), WAP to find out if it lies on the x-axis, y-axis or at the origin, viz (0,0)