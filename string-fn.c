// #include<stdio.h>            //STRLEN()
// #include<string.h>

// int main(){
//     char st[] = "Shreshth";
//     printf("%d", strlen(st)); /*use strlen() to get length of string*/
//     return 0;
// }
//....................................................................
// #include<stdio.h>              //STRCPY()
// #include<string.h>
// int main(){
//     char source[] = "Shreshth";
//     char target[30];
//     strcpy(target, source); /*If you store the same stuff of your source
//     to target array, use strcpy*/
//     printf("%s %s", source, target);
//     return 0;
// }
//.....................................................................
// #include<stdio.h>               //STRCAT()
// #include<string.h>

// int main(){
//     char s1[] = "Heloo ";
//     char s2[] = "Shreshth";
//     strcat(s1,s2);/*it is used to concatenate two strings.
//     s1 now contains "Heloo Shreshth"*/
//     printf("%s", s1);
//     return 0;
// }
//......................................................................
// #include<stdio.h>                  //STRCMP()
// #include<string.h>

// int main(){/*this fn is used to compare two strings,
//     it'll print 0 if both strings is same but if they are different
//     it'll print negative or positive values*/
//     /*negative values if the first string's mismatching character's
//     ASCII value is less than the second string's corresponding mismatching
//     character, and a positive value otherwise*/
//     int a = strcmp("far", "joke");
//     printf("%d", a);
//     return 0;
// }

/*strcmp() k examples yaad rkhne k tarike
far joke is negative
  deep joke is negative*/