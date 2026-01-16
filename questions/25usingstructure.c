#include<stdio.h>
#include<string.h>

typedef struct students{
    char name[50];
    int roll_no;
    int marks;
    char grade;
}sd;

void main(){
    sd s1,s2;
    strcpy(s1.name, "Shreshth");
    s1.roll_no = 23;
    s1.marks = 45;
    s1.grade = 'A';

    printf("Student name --> %s\nRoll_no --> %d\nMarks --> %d\nGrade --> %c\n", s1.name, s1.roll_no, s1.marks, s1.grade);

    strcpy(s2.name, "Krishna");
    s2.roll_no=23;
    s2.marks=56;
    s2.grade='B';

    printf("Student name --> %s\nRoll_no --> %d\nMarks --> %d\nGrade --> %c", s2.name,s2.roll_no,s2.marks,s2.grade);

}