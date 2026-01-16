// #include<stdio.h>
// //To store multi-word strings with spaces
// int main(){
//     char st[30];
//     printf("Enter your string : \n");
// gets(st); // The entered string is stored in st! Use in place of scanf fn
// printf("Your Entered string --> ");
// printf("%s", st);
// return 0;
// }
//..................................................................

//Use of puts()

// #include<stdio.h>
// //To print strings & places the cursor on next line
// int main(){
//     char st[30];
//     printf("Enter your string : \n");
// gets(st); // The entered string is stored in st! Use in place of scanf fn
// printf("Your Entered string --> ");
// puts(st); // Prints the string & places the cursor on the next line 
// printf("guy");
// // printf("%s", st);
// return 0;
// }
/*means we dont require new line character to print stuff to nxt line,
we can use puts() to do this*/
//..................................................................

//Use of fgets()

// #include<stdio.h>
// //To print strings & places the cursor on next line
// int main(){
//     char st[30];
//     printf("Enter your string : \n");
// fgets(st, sizeof(st), stdin); // The entered string is stored in st! Use in place of scanf fn
// printf("Your Entered string --> ");
// puts(st); // Prints the string & places the cursor on the next line 
// printf("guy");
// // printf("%s", st);
// return 0;
// }