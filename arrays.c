// #include<stdio.h>

// int main(){
//     int marks[5]; //Array initialisation
//     printf("Enter marks of 5 students\n");
//     scanf("%d", &marks[0]);
//     scanf("%d", &marks[1]);
//     scanf("%d", &marks[2]);
//     scanf("%d", &marks[3]);
//     scanf("%d", &marks[4]);

//     printf("Marks of 1st student is %d\n", marks[0]);
//     printf("Marks of 2nd student is %d", marks[1]);
//     return 0;
// }

//Write a program to enter price of 3 items & print their final cost with gst
#include<stdio.h>
int main(){
    float price[3];
    printf("Enter prices of 3 items : \n");
    scanf("%f", &price[0]);
    scanf("%f", &price[1]);
    scanf("%f", &price[2]);
    printf("Final price of 1st item = %.2f\n", price[0]+0.18*price[0]);
    printf("Final price of 2nd item = %.2f\n", price[1]+0.18*price[1]);
    printf("Final price of 3rd item = %.2f\n", price[2]+0.18*price[2]);
    return 0;
}