#include<stdio.h>

void printname(char name[]){
    int i=0;
    while(name[i] != '\0')
    {
      printf("%c", name[i]);
      i++;
    }
}
int main(){
char name[12]; //while defining, you have to specify the size of array
// char name[] = {'A','s','h','\0'};
// char name[] = "El Bicho";
gets(name);
puts(name);
printf("%s", name);
printname(name);

return 0;
}

