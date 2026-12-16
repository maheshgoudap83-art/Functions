//Function with Argument and Return Type
#include<stdio.h>

int  sum(int, int);
void main()
{
    int a,b,c;

    printf("Enter a & b: ");
    scanf("%d %d",&a,&b);

    c=sum(a,b);//Arguments
    printf("sum = %d ",c);
}
int sum(int x, int y)
{
    return x+y;
}