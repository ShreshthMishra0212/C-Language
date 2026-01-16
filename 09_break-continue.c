#include<stdio.h>

int main(){
    // int i=0;
    for(int i=0; i<15; i++){
        if(i==7){
            // break;//exit the loop now
            continue;//skip this iteration now
        }
        printf("i is %d\n", i);
        
    }
    printf("For loop is done!\n");
    return 0;
}