#include<stdio.h>
#include<string.h>

void main(){
FILE *fp;
char filename[100];
char word[50], temp[50];
int count=0;

//Input word to search
printf("Enter the word to be search : ");
scanf("%s", word);

fp = fopen("me.txt", "r");//to open the file

if(fp==NULL){
    printf("Error! File NOT Found");
}

//Reading word from file
while(fscanf(fp, "%s", filename)!=EOF){
    if(strcmp(word,filename)==0){
        count++;
    }
}
if(count>0){
    printf("%s found %d times", word, count);
}

fclose(fp);

}