#include<stdio.h>

int change(int);//function protocol

//function definition
int change(int a){
    a=77;
    return a;
}

int main(){
    int b=22;
    b = change(b); //function call
    printf("b is %d",b);
    return 0;
}