#include<stdio.h>

//fn declaration
void printnumbers(int arr[], int n);

//fn definition
void printnumbers(int arr[], int n){
    printf("Enter 5 numbers : \n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Your Entered numbers are as follow : \n");
    for(int i=0; i<n; i++){
        printf("%d\n", arr[i]);
    }
}
int main(){
    int arr[] = {1,2,3,4,5};
    printnumbers(arr, 5); //fn call
    return 0;
}