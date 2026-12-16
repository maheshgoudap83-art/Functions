//Passing an Array as an Argument!
#include<stdio.h>

int avg(int[],int); //No need to specify the name of array
void main()
{
    int marks[5] = {10,20,30,40,50},size,average;
    size = sizeof(marks)/sizeof(marks[0]);
    average = avg(marks , size);
    printf("average = %d\n",average);

}
int avg(int score[],int size);
{
    int i, sum=0, average=0;
    for(i=0; i<size; i++)
    {
        sum = sum + marks[i];
    }
    average = sum/size;
    return average;
}
