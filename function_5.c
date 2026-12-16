// No Arguments with return type!
#include<stdio.h>
int sum(void);
void main()
{
    int s;
    s= sum();
    printf("sum = %d ",s);
}
int sum()
{
    int a=5, b=7,sum=0;
    sum=a+b;
    return a,b,sum;
}