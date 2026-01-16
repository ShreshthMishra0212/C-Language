//WAP to check whether a year is a leap year or not
#include<stdio.h>

int main(){
    int year;
    printf("Enter year : ");
    scanf("%d", &year);
    if(year % 4 == 0){
        if(year % 100 == 0){
            if(year % 400 == 0){
                printf("Leap");
            }
            else{
                printf("NOT Leap");
            }
        }   else {
            printf("Leap");
        }
    }
    else{
        printf("NOT Leap");
    }
    return 0;
}
