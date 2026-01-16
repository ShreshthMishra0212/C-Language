#include<stdio.h>
#include<string.h>

int main(){
    char s1[] = "hello";
    char s2[] = "world";
    char s3[32];
    printf("The strcmp for the strings s1, s2 returned %d", strcmp(s1,s2));
    // puts(strcat(s1,s2));
    // printf("The length of the string s1 is %d\n", strlen(s1));
    // printf("The reverse of string s1 : ");
    // puts(strrev(s2));

    // strcpy(s3, strcat(s1,s2));
    // puts(s3);

    return 0;
}