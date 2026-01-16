// #include<stdio.h>
// int main(){
//    int arr[] = {1,23,43,4,56,67,8,98,0};
//    int n=9;

//    for (int i = 0; i < n; i++)
//    {
//     printf("%d ", arr[i]);
//    }
//    printf("\n");
   
//    for (int i = 0; i < n-1; i++)
//    {
//     for (int j = 0; j < n-1-i; j++)
//     {
//         if (arr[j]>arr[j+1])
//         {
//             int temp = arr[j];
//             arr[j] = arr[j+1];
//             arr[j+1] = temp;
//         }
//     }
//    }
//    for (int i = 0; i < n; i++)
//    {
//     printf("%d ", arr[i]);
//    }
//    return 0;
// }

//Structures
#include<stdio.h>  
#include<string.h>

struct student {
    int roll;
    int marks;
    char name[20];
    char hobby[20];
};

int main(){
struct student s1;
s1.roll = 21;
s1.marks = 45;
strcpy(s1.name, "Shreshth");
strcpy(s1.hobby, "talking");

struct student s2;
s2.roll = 23;
s2.marks = 42;
strcpy(s2.name, "Ronaldo");
strcpy(s2.hobby, "Acting");

struct student s3;
s3.roll = 25;
s3.marks = 45;
strcpy(s3.name, "Krishna");
strcpy(s3.hobby, "music");

printf("Roll number %d \n student name %s \n His marks %d \n and his hobby %s\n\n", s1.roll,s1.name, s1.marks, s1.hobby);
printf("Roll number %d \n student name %s \n His marks %d \n and his hobby %s\n\n", s2.roll, s2.name, s2.marks, s2.hobby);
printf("Roll number %d \n student name %s \n His marks %d \n and his hobby %s\n\n", s3.roll, s3.name,s3.marks,s3.hobby);
return 0;
}