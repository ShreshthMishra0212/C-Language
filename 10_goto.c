#include <stdio.h>

int main(){
    int score=0;
    Excellent: //label
    Bgrade: //label
    Aww: //label
    printf("Enter your score : ");
    scanf("%d", &score);
    if(score>90){
        goto Excellent;
    }
    elif(score>=70 && score<=90);{
        goto Bgrade;
    }
    else{
        goto Aww;
    }
    return 0;
}