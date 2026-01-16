//Write a fn to count the number of odd numbers in an array
// #include<stdio.h>

// //fn declaration
// int countOdd(int arr[], int n);

// //fn definition
// int countOdd(int arr[], int n){
//     int count=0;
//     for(int i=0; i<n; i++){
//         if(arr[i]%2 != 0){
//             count++;
//         }
//     }
//     return count;
// }

// int main(){
//     int arr[]={32,45,13,6,3,65}; //4 odd-numbers
//     printf("Number of odd integers in an array are %d", countOdd(arr,6));
//     return 0;
// }

//Write a function to reverse a array

//{1, 2, 3, 4, 5, 6}
//  #include<stdio.h>
 
// void reverse(int arr[], int n);//fn declarartion
// void printArr(int arr[], int n);

// void reverse(int arr[], int n){
//     for(int i=0; i<n/2; i++){
//        int firstval = arr[i];
//        int secondval = arr[n-i-1];
//         arr[i] = secondval;
//         arr[n-i-1] = firstval;
//     }
// }
// void printArr(int arr[], int n){
//     printf("Reversed Array :- ");
//     for(int i=0; i<n; i++){
//         printf("%d\t", arr[i]);
//     }
// }
// int main(){
//     int arr[]={1, 2, 3, 4, 5, 6};
//     printf("Original Array :- ");
//     for(int i=0; i<6; i++){
//         printf("%d\t", arr[i]);
//     }
//     printf("\n");
//    reverse(arr,6);
//    printArr(arr,6);
//     return 0;
// }

//Write a program to store the first n fibonacci numbers
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter number of terms (n>2) : ");
//     scanf("%d", &n);
//     int fibo[n];
//     fibo[0] = 0;
//     fibo[1] = 1;
//    printf("%d\t%d\t", fibo[0], fibo[1]);
//     for(int i=2; i<n; i++){
//         fibo[i] = fibo[i-1] + fibo[i-2];
//         printf("%d\t", fibo[i]);
//     }
// return 0;
// }

//Create a 2D array, storing the tables of 2 & 3
