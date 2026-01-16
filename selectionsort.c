#include<stdio.h>

// void printArray(int arr[], int n){
//     for(int i=0; i<n; i++){
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

//     void selectionsort(int arr[], int n){
//         for (int i=0; i<n-1; i++){
//             int indexofmin = i; //minimum element picked which is compared
            
//             for (int j= i+1; j<n; j++) //for number of passes
//             {
//                 if(arr[j] < arr[indexofmin]){
//                     indexofmin = j;
//                 }
//             }
//                      //Swapping arr[indexofmin] and arr[j]
//                     int temp = arr[indexofmin];
//                      arr[indexofmin] = arr[i];
//                      arr[i] = temp;
//             }
//         }
int main(){
    int arr[] = {21,45,87,9,4,1,3,0};
    int n = 8;
    
    printf("Before Swapping : \n");

 for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
   for (int i=0; i<n-1; i++){
            int indexofmin = i; //minimum element picked which is compared
            
            for (int j= i+1; j<n; j++) //for number of passes
            {
                if(arr[j] < arr[indexofmin]){
                    indexofmin = j;
                }
            }
                     //Swapping arr[indexofmin] and arr[j]
                    int temp = arr[indexofmin];
                     arr[indexofmin] = arr[i];
                     arr[i] = temp;
            }
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

//Dry Run

//Input Array
// 00 01 02 03 04 05 06 07
// |21 45 87 9  4  1  3  0

// After 1st pass
// 00 01 02 03 04 05 06 07
// 21|45 87 9  4  1  3  0

// After 2nd pass
// 00 01 02 03 04 05 06 07
// 0  45|87 9  4  1  3  21

// After 3rd pass
// 00 01 02 03 04 05 06 07
// 0  1  87| 9  4 45 3  21


// After 4th pass
// 00 01 02 03 04  05  06 07
// 0  1  3  9|  4  45 87  21

// After 5th pass
// 00 01 02 03 04 05 06 07
// 0  1  3  4  9| 45 87  21

// After 6th pass
// 00 01 02 03 04 05  06 07
// 0  1  3  4  9  45| 87  21

// After 6th pass
// 00 01 02 03 04 05  06 07
// 0  1  3  4  9  21| 87  45

// After 7th pass
// 00 01 02 03 04 05  06  07
// 0  1  3  4  9  21 45|  87
