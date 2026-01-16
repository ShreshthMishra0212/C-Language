#include <stdio.h>

int main(){
    int s;
    float f=0.01;
    char ch='\0';
    
    printf ("Value of s\n");
    scanf("%d", &s);

    printf("Enter your character\n");
    scanf("%c", &ch);

    printf("printing your integer value\t%d\n\n", s);
    printf("printing your character\t%c", ch);
    
    printf("printing value of f %f\n", f);
    
    return 0;
}