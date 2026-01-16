#include<stdio.h>
#include<stdlib.h>

void main(){
    FILE *f1, *f2;
    char ch1, ch2;

    f1 = fopen("file1.txt", "r");
    f2 = fopen("file2.txt", "r");

    if(f1==NULL || f2==NULL){
        printf("Error opening files");
    }

    while(1)
    {
        ch1 = fgetc(f1);
        ch2 = fgetc(f2);
    

    if(ch1==EOF && ch2==EOF){
        printf("Both files are same\n");
        break;
    }
    if(ch1!=ch2){
        printf("Both are different");
        break;
    }
}

    fclose(f1);
    fclose(f2);
}