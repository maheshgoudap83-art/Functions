//Function with Argument without Return Type!
#include<stdio.h>
void sum(float, float);
void main()
{
    float a,b; //Here variable name can be same
    printf("Enter a & b: ");
    scanf("%f %f",&a,&b);
    sum(a,b);//Arguments

}
void sum(float x, float y)//Here variable name can be same

{
    float s = 0;
    s = x+y;
    printf("Sum = %f ", s);
}