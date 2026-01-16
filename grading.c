#include<stdio.h>
#include<math.h>
int main(){
    int s1, s2, s3, s4, s5;
    float total, percentage;
    printf("Marks of S1 : ");
    scanf("%d", &s1);
    printf("Marks of S2 : ");
    scanf("%d", &s2);
    printf("Marks of S3 : ");
    scanf("%d", &s3);
    printf("Marks of S4 : ");
    scanf("%d", &s4);
    printf("Marks of S5 : ");
    scanf("%d", &s5);
    total = s1 + s2 + s3 + s4 + s5;
    percentage = (total/500)*100;
    printf("Total Marks : %.2f", total);
    printf("Percentage = %.2f", percentage);

    if(percentage>=90 && percentage<=100){
        printf("Grade : A");
    }
    else if(percentage>=80 && percentage<90){
        printf("Grade : B");
    }
    else if(percentage>=70 && percentage<80){
        printf("Grade : C");
    }
    else if(percentage<70 && percentage>=0){
        printf("Grade : D");
    }
    else{
        printf("Invalid Percentage");
    }
    return 0;

}