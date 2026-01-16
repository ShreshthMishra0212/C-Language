#include<stdio.h>
int main(){
    int n,r,c,arm=0;
   
    printf("Enter the number n : ");
    scanf("%d", &n);
    
     c=n;
    while(n>0){
       r = n%10;
       arm = (r*r*r) + arm;
       n = n/10;
    }
    if(c==arm){
        printf("Armstrong Number\n");
    }
    else{
        printf("NOT\n");
    }
    return 0;
}