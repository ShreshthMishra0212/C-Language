/*Array --> An array is a data structures
            containing a number of values
            all of which are of same type.

Data Structure --> Data structures is used for organising
                    and storing data.
                   Each data structure is created to suit any specific purpose

An array is a large memory divide into blocks of memory
to store data value of some type.

Syntax of 1D array--> data_type name of array[no. of elements];
To find size of array--> no. of elements*sizeof(int)

Using macro, due to define the length of an array
Syntax--> #define N size of an array*/    

// #include<stdio.h>
// int main(){
//     int numbers[] = {21,34,45,2,4,6,67};
//     char grades[] = {'A','B', 'C','D', 'F'};
//     char name[] = "shreshth";

//     for(int i=0; i<7; i++){
//         printf("%d\t", numbers[i]);
//     }   
//     printf("\n");
//     for(int i=0; i<9; i++){
//         printf("%c", name[i]);
//     }
//     printf("\n");
//     for(int i=0; i<5; i++){
//         printf("%c ", grades[i]);
//     }
//     printf("\n");
//     printf("%d\n", sizeof(name));
//     printf("%d\n", sizeof(numbers));
//     printf("%d\n", sizeof(grades));

//     int size = sizeof(numbers)/sizeof(numbers[0]);
//     printf("length of numbers array = %d", size);
//     return 0;
// }

//Taking input array and printing output array
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the size of array : ");
//     scanf("%d", &n);
    
//     char arr[n];
//     for(int i=0; i<n; i++){
//         printf("Enter the element for index %d\t", i);
//         scanf(" %c", &arr[i]);//The leading space tells scanf to ignore whitespace until you find a real character
//     }//Taking input array

//     for(int i=0; i<n; i++){
//         printf("%c", arr[i]);
//     }//printing output array
    
//     for(int i=n; i>=0; i--){
//         printf("%c", arr[i]);
//     }//reversing the array
// return 0;
// }

//Given a marks array of size 5, and print the roll no. of student scoring less than 35(roll.no-->index)
// #include<stdio.h>
// int main(){
//     int marks[] = {23, 43, 45, 25, 29};
//     for(int i=0; i<=4; i++){
//         if(marks[i]<35){
//             printf("%d\n", i);
//         }
//     }
//     return 0;
// } 

//Calculate the sum of all the elements in the given array
// #include<stdio.h>
// int main(){
//     int n;
//     int sum = 0;
//     printf("Enter the size of an array : ");
//     scanf("%d", &n);
     
//     int arr[n];
//     for(int i=0; i<n; i++){
//         printf("Enter the element for index %d\n", i);
//         scanf("%d", &arr[i]);
//         sum = sum + arr[i];
//     }
//     printf("Sum = %d", sum);
//     return 0;
// }

//WAP to add two 1-D array elementwise
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter number of elements : ");
//     scanf("%d", &n);
//     int a[n], b[n], sum[n];
//     printf("Elements of 1st array\n");
//     for(int i=0; i<n; i++){
//         scanf("%d", &a[i]);
//     }
//     printf("Elements of 2nd array\n");
//     for(int i=0; i<n; i++){
//         scanf("%d", &b[i]);
//     }
//     printf("Sum of 2 arrays\n");
//     for(int i=0; i<n; i++){
//         sum[i] = a[i] + b[i];
//     }
//     for(int i=0; i<n; i++){
//         printf("%d\t", sum[i]);
//     }

// return 0;
// }