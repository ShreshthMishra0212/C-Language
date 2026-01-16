#include<stdio.h>

//Function prototype
    int sum(int,int);


//Function definition
    int sum(int x, int y){
        // printf("The sum is %d\n", x+y);
        return x+y;
    }
    
int main(){
    int a=23;
    int b=24;
    int c = sum(a,b); //function calling
    printf("%d\n", c);

    int a1=56;
    int b1=56;
    int c1 = sum(a1,b1);//function calling
    printf("%d\n", c1);

    int a2=83;
    int b2=83;
    int c2 = sum(a2,b2);//function calling
    printf("%d\n", c2);

    return 0;
}

//Quick Quiz 1

// #include<stdio.h>

// //Function prototype
// void good_morning();
// void good_afternoon();
// void good_night();

//     //Function definition
// void good_morning(){
//     printf("good morning\n");
// }

// void good_afternoon(){
//     printf("good afternoon\n");
// }

// void good_night(){
//     printf("good night\n");
// }

// int main(){
//     //function call
//     good_morning();
//     good_afternoon();
//     good_night();
    
//     return 0;
// }

//Quick Quiz 2

// #include<stdio.h>
// #include<math.h>

// int main(){
//     double side=12;
//     double A = pow(side,2);//function call
//     printf("%lf\n",A);
//     return 0;
// }