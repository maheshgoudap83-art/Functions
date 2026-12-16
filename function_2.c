#include<stdio.h>
void main()
{
    char fun();//Functionn Declaration this should be declared above main()
    char ch;
    ch = fun();
    printf("Ch = %c ",ch);
}
char fun()
{
    char c;
    printf("Enter a Character: ");
    scanf("%c",&c);

    return c;
}