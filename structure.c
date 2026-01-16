// #include<stdio.h>
// #include <string.h>
// struct student
// {
//     int id;
//     int marks;
//     char grade;
//     char msg[50];
// }shreshth, krishna, chitrak; //can be written here too, to prevent writing inside main fn

// // struct student shreshth, krishna, chitrak; //global variable

// int main(){
// // struct student shreshth, krishna, chitrak; //local variable (can be accessed in main fn)
// shreshth.id = 21;
// krishna.id = 23;
// chitrak.id = 54;

// shreshth.marks  = 521;
// krishna.marks = 253;
// chitrak.marks  = 554;

// shreshth.grade = 'B';
// krishna.grade = 'D';
// chitrak.grade = 'A';

// strcpy(shreshth.msg, "Hello World");

// printf("ID number %d \nshreshth's marks is %d \n Secured grade : %c \n\n", shreshth.id, shreshth.marks, shreshth.grade);
// printf("ID number %d \nkrishna's marks is %d \n Secured grade : %c \n\n", krishna.id, krishna.marks, krishna.grade);
// printf("ID number %d \nchitrak's marks is %d \n Secured grade : %c \n\n", chitrak.id, chitrak.marks, chitrak.grade);


// printf("%s",shreshth.msg );
//     return 0;
// }


//Use of typedef and pointer

// #include<stdio.h>
// #include<string.h>

// typedef struct student
// {
//     int roll_no;
//     int marks;
//     char name[20];
//     char hobby[20];
// } sd;

// void main(){
// sd s1, s2;
// s1.roll_no = 21;
// s1.marks = 50;
// strcpy(s1.name, "Shreshth");
// strcpy(s1.hobby, "Reading");

// s2.roll_no = 23;
// s2.marks = 53;
// strcpy(s2.name, "Sushant");
// strcpy(s2.hobby, "Running");

// sd *ptr;
// ptr = &s1;
// printf("%s\n", (*ptr).name);
// printf("%p\n", (*ptr).name);

// //Use of arrow operator(gives same result as above)
// printf("%p", ptr-> hobby);

// }