// WAP to check whether the entered number is prime or not
#include<stdio.h>
int main(){
   int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    int isPrime = 1;
    for (int i = 2; i*i<=n; i++){
         if(n%i == 0){
            isPrime = 0;
            break;
         }
      }
   if(isPrime){
      printf("Prime");
   }
   else{
      printf("NOT Prime");
   }
    return 0;
}
