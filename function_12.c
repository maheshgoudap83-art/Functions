//String Copy
#include<stdio.h>
#include<string.h>

char my_strcopy(char* , const char*);
int main ()
{
    char str1[100], str2[200];
    printf("Enter the String: ");
    scanf("%s",str1);
    my_strcopy(str2,str1);
    printf("Dest -- %s\n",str2);
}
char *my_str(char * dest, const char *source)
{
    int count  = 0;
    while(source[count]!='\0')
    {
        dest [count] = source[count];
        count ++;
    }
    dest [count]='\0';
    return dest;
}
char * my_strncpy(char* dest, const char* source, int  size)
{
    int count = 0;

}
