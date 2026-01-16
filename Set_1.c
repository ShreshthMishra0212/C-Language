// 1. Write a C program to calculate area of a rectangle:
// a. Using hard coded inputs.
// b. Using inputs supplied by the user.
#include <stdio.h>
int main(){
    float l=5.6;
    float b=4.3;
    float Area=0.0f;
    printf("Area of rectangle : %.2f", Area=l*b);
    return 0;
}

#include <stdio.h>
int main(){
    float l=0.0f;
    float b=0.0f;
    float A=0.0f;
    printf("Enter length of rectangle : ");
    scanf("%f", &l);
    printf("Enter width of rectangle : ");
    scanf("%f", &b);
    printf("Area of rectangle : %.2f", A=l*b);
    return 0;
}
// 2. Calculate the area of a circle and modify the same program to calculate the
// volume of a cylinder given its radius and height.
#include <stdio.h>
#include <math.h>
int main(){
    float pi=3.14;
    float radius=0.0f;
    float A=0.0f;
    printf("Enter radius of circle : ");
    scanf("%f", &radius);
    printf("Area of Circle : %.2f", A=pi*pow(radius,2));
    return 0;
}

#include <stdio.h>
#include <math.h>
int main(){
    float pi=3.14;
    float radius=0.0f;
    float height=0.0f;
    float V=0.0f;
    printf("Enter radius of cylinder : ");
    scanf("%f", &radius);
    printf("Enter height of cylinder : ");
    scanf("%f", &height);
    printf("Volume of Cylinder : %.2f", V=pi*pow(radius,2)*height);
    return 0;
}
// 3. Write a program to convert Celsius (Centigrade degrees temperature to
// Fahrenheit).
#include <stdio.h>
#include <math.h>
int main(){
    float celsius=0.0f;
    float farenheit=0.0f;
    printf("Enter temperature in celsius : ");
    scanf("%f", &celsius);
    printf("Temperature in Farenheit : %.2f", farenheit=(9.0*celsius)/5.0 + 32);
    return 0;
}
// 4. Write a program to calculate simple interest for a set of values representing
// principal, number of years and rate of interest.
#include <stdio.h>
#include <math.h>
int main(){
    float p=3.14;
    float t=0.0f;
    float r=0.0f;
    float S=0.0f;
    printf("Enter Principal Amount : ");
    scanf("%f", &p);
    printf("Enter time(in years) : ");
    scanf("%f", &t); 
    printf("Enter rate of interest : ");
    scanf("%f", &r);
    printf("Simple Interest : %.2f", S=(p*r*t)/100);
    return 0;
}