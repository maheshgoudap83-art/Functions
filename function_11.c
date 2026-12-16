//Passing String as an arguement

#include<stdio.h>
void modify(char [], char[]);

void main()
{
    char str1[] = "Jenny";
    char str2[] = "Khatri";

    modify (str1,str2);
}
void modify (char str1[], char str2[])
{
    int i, lengthh = 0;
    for(i=0; str1[i]!= '\0'; i++)
    lengthh = lengthh + 1;
    str2[1] = 'z';
    printf("Length of string = %d \n",lengthh);
    printf("Both the string are %s %s ", str1, str2);
}