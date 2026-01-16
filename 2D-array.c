//Store marks of 3 subjects of two childs
#include<stdio.h>
int main(){
int marks[2][3];
 marks[0][0]=24;//s1-m1
 marks[0][1]=36;//s1-m2
 marks[0][2]=54;//s1-m3
 marks[1][0]=21;//s2-m1
 marks[1][1]=23;//s2-m2
 printf("Marks of 1 student in 2nd subject is %d", marks[0][1]);
    return 0;
}