#include<stdio.h>

int main()
{
    int a[] = {1,2,3,4,5,6};
    int *p;
    p= &a[0];
    printf("a-- %d",*p);
    *p++;
}