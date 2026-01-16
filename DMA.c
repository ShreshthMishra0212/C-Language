// #include<stdio.h>
// #include<stdlib.h> 

// int main(){

//     //Use of malloc
//     int *ptr;
//     int n;
//     printf("Enter the size of array you want to create\n");
//     scanf("%d", &n);
    
//     ptr = (int*) malloc(n*sizeof(int));//this will make a dynamically allocated array of size 10
    
//     // for(int i=0; i<n; i++){
//     //     printf("Enter the value no. %d of this array\n", i);
//     //     scanf("%d", &ptr[i]);//address of ith element of ptr array
//     // }


//     for(int i=0; i<n; i++){
//         printf("The value at %d element of this array is %d\n", i, ptr[i]);
       
//     }

// // Accessing beyond allocated memory causes undefined behavior.
// // The program may show garbage, crash, or appear to work.

//     return 0;
// }





#include<stdio.h>
#include<stdlib.h> 

int main(){

    //Use of calloc
    int *ptr;
    int n;
    printf("Enter the size of array you want to create\n");
    scanf("%d", &n);
    
    ptr = (int*) calloc(n, sizeof(int));//this will make a dynamically allocated array of size 10
    
    // calloc initializes all allocated memory to zero.


    for(int i=0; i<n; i++){
        printf("Enter the value no. %d of this array\n", i);
        scanf("%d", &ptr[i]);//address of ith element of ptr array
    }


    for(int i=0; i<n; i++){
        printf("The value at %d element of this array is %d\n", i, ptr[i]);
       
    }

// Accessing beyond allocated memory causes undefined behavior.
// The program may show garbage, crash, or appear to work.



//Use of realloc
    printf("Enter the new size of array you want to create\n");
    scanf("%d", &n);
    
    ptr = (int*) realloc(ptr, n*sizeof(int));//this will make a dynamically allocated array of size 10


    for(int i=0; i<n; i++){
        printf("Enter the value no. %d of this array\n", i);
        scanf("%d", &ptr[i]);//address of ith element of ptr array
    }


    for(int i=0; i<n; i++){
        printf("The value at %d element of this array is %d\n", i, ptr[i]);
       
    }

    //Use of free
     free(ptr);
    return 0;
}


