#include<stdio.h>
#include<string.h>

struct Time{
    int h;
    int m;
    int s;
};

void main(){
struct Time t1;
printf("Enter first time (hour:min:sec) : ");
scanf("%d\n%d\n%d", &t1.h, &t1.m, &t1.s);
printf("Your Time 1 : %d:%d:%d\n",  t1.h, t1.m, t1.s);
struct Time t2;
printf("Enter second time(hh:mm:ss) : ");
scanf("%d\n%d\n%d", &t2.h, &t2.m, &t2.s);
printf("Your Time 2 : %d:%d:%d\n",t2.h, t2.m, t2.s );

if(t2.s<t1.s){
    t2.s = t2.s+60;
    t2.m--;
}

if(t2.m<t1.m){
    t2.m = t2.m + 60;
    t2.h--;
}

struct Time diff;
diff.s = t2.s-t1.s;
diff.m = t2.m - t1.m;
diff.h = t2.h - t1.h;

printf("Time difference (hh:mm:ss) : %d:%d:%d", diff.h, diff.m, diff.s);
}