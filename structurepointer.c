#include<stdio.h>
#include<string.h>
 struct employee{

    int code;
    float salary;
    char name[10];
 };

 int main(){
struct employee e1; //local variable
e1.code = 21;
e1.salary = 1548721.148;
strcpy(e1.name, "Shreshth");
struct employee *ptr;
ptr = &e1; //ptr store the address of e1 employee

printf("%s\n", (*ptr).name);
printf("%p", (*ptr).name);


return 0;
 } 