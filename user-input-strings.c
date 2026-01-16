#include<stdio.h>

int main(){
    char str[9];
    printf("Enter your string : \n");
    scanf("%s", str); //use of '&' is not really required here, as name of any array is its address itself, so we don't need to put ampersand.
    printf("Your Entered string is ");
    printf("%s", str);

    return 0;
}