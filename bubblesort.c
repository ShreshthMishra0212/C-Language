// #include<stdio.h>

// void printArray(int arr[], int n){
//     for(int i=0; i<n; i++){
//         printf("%d ", arr[i]);
//     }
// printf("\n");
// printf("\n");
// }

// void bubblesort(int arr[], int n){
//     int swap;
//     for(int i=0; i<(n-1); i++){  //for number of passes
//        printf("Working on pass number %d\n", i+1);
//        printf("\n");
//         for(int j=0; j<(n-1-i); j++){  //for number of comparison in each passes
             
//             if(arr[j]>arr[j+1]){
//                 swap = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = swap;
//             }
            
//         }
//     }
// }

// int main(){

// int arr[] = {21,23,12, 65, 7, 34, 8, 90, 43};
// int n=9;

// printf("Before swapping\n");

// printArray(arr, n);
// bubblesort(arr, n);

// printf("After swapping\n"); 

// printArray(arr, n);

//     return 0;
// }

#include<stdio.h>
int main(){
    int arr[] = {23,12,45,3,67,0,89};
    int n = 7;
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }printf("\n");
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}