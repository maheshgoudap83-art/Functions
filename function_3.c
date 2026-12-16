#include<stdio.h>
void fun(int, int);
void main()
{
    int x=10, y=8;
    fun(x,y);
    printf("Inside Main(Calling Function) \n");
    printf("x = %d y = %d \n",x,y);
}

void fun(int x,int y)
{
    x=8;
    y=10;
    printf(" Inside Function(Called Function) \n");
    printf("x = %d y = %d ",x,y);
}
