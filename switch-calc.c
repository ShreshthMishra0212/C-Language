//WAP that takes two operands and one operator from the user, performs the operation, and prints the result by using a switch statement
#include<stdio.h>

int main(){
    float num1, num2, result;
    char op;
    printf("Enter 1st number : ");
    scanf("%f", &num1);
    printf("Enter 2nd number : ");
    scanf("%f", &num2);
    printf("Choose the operator(+, -, *, /) : ");
    scanf("%s", &op);
    switch (op)
    {
    case '+':
        result = num1 + num2;
        printf("Result : %.2f", result);
        break;
    case '-':
        result = num1 -num2;
        printf("Result : %.2f", result);
        break;
    case '*':
        result = num1 * num2;
        printf("Result : %.2f", result);
        break;
    case '/':
         if(num2 != 0){
            result = num1 / num2;
         }
         else{
            printf("Error : Dividing by ZERO is ivnalid");
         }
        printf("Result : %.2f", result);
        break;
    default:
    printf("Invalid Operator");
        break;
    }
    return 0;
}