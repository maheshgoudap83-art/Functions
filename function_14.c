#include<stdio.h>
#include<string.h>
char * myy_str(char* , const char*, int);
char * my_str(char* , const char*);
int main()
{

char dst1[70] = "hello";
char src[] = "world";
printf("strcat -- %s\n",my_str(dst1,src));
printf("strcat -- %s",myy_str(dst1,src,3));
}
char *my_str(char *dst,const char *src)
{
    int count=0,n=0;
    while(dst[count]!='\0')
    count++;

    while(src[n]!='\0')
    {
        dst[count] = src[n];
        count++;
        n++;

    }
    dst[count] = '\0';
    return dst;
}

char *myy_str(char *dst,const char *src, int c)
{
    int count=0,n=0;
    while(dst[count]!='\0')
    count++;

    while(src[n]!='\0' && c--)
    {
        dst[count] = src[n];
        count++;
        n++;

    }
    dst[count] = '\0';
    return dst;
}