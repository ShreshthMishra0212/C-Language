#include<stdio.h>

int main(){
    char str[] = {'S', 'H', 'R', 'E', 'S', 'H', 'T', 'H', '\0'};
    // char str[] = "SHRESHTH";//Here, \0 is given by compiler only. L-5 & L-4 have same output.
    // for(int i=0; i<8; i++){
    //     printf("%c", str[i]);
    // }
    printf("%s", str);
    return 0;
}