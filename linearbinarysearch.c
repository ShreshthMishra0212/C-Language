// #include<stdio.h>
// int main(){
//     int arr[] = {23,60,51,1,0,6,2};
//     int size = sizeof(arr)/sizeof(int);
//     int element = 0;
//     int found = 0;

//     for(int i=0; i<size; i++){
//         if(arr[i]==element){
//             printf("The element %d is founded at %d index", element, i);
//             found=1;
//             break;
//         }
//     }
//     if(found == 0){
//         printf("Element %d is not founded", element);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[] = {2,3,12,23,45,54,65,76};
//     int size = sizeof(arr)/sizeof(int); //8
//     int element = 65;
//     int found = 0;
//     int low=0;
//     int mid;
//     int high = size-1;
//     while(low<=high){
//         mid = (low+high)/2;
//         if(arr[mid] == element){
//             printf("Element founded at index %d", mid);
//             found=1;
//             break;
//         }
//         else if(arr[mid]<element){
//             low = mid+1;
//         }
//         else{
//             high = mid-1;
//         }
//     }
//     if(found==0){
//         printf("The element %d is not founded", element);
//     }
//     return 0;
// }





