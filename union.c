#include<stdio.h>

typedef union student{
    int roll_no;
    char grade;
    float percent;
} sd;

int main(){
     sd s1;
    //  s1.roll_no = 23;
    //  s1.grade = 'A';
     s1.percent = 89.80;
    //  printf("student roll no is %d\n", s1.roll_no);
    // printf("student grade is %c\n", s1.grade);
    printf("Student percentage is %.2f\n", s1.percent);
    return 0;
}