// #include<stdio.h>
// void sum(); //Function Declaration

// // If we dont declare the function the compiler assume that implicit declarartion
// //of the function and it always assume the integer data type.

// void main()
// {
//     sum(); //Function Call  in main function
// }
// void sum() //Function Definition
// {
//     int a,b,sum;
//     printf("Enter two numbers: ");
//     scanf("%d %d",&a,&b);
//     sum=a+b;
//     printf("sum=%d ",sum);
// }

#include <stdio.h>

void fun(int *arr1, int size, int *arr2, int *new_size)
{
    int i, j, flag;

    *new_size = 0;

    for (i = 0; i < size; i++)
    {
        flag = 0;

        // Check whether the element is already present
        for (j = 0; j < *new_size; j++)
        {
            if (arr1[i] == arr2[j])
            {
                flag = 1;
                break;
            }
        }

        // Copy only non-duplicate elements
        if (flag == 0)
        {
            arr2[*new_size] = arr1[i];
            (*new_size)++;
        }
    }
}

int main()
{
    int size, i, new_size;

    printf("Enter the size: ");
    scanf("%d", &size);

    if (size <= 0)
    {
        return 0;
    }

    int arr1[size];
    int arr2[size];

    printf("Enter elements into the array: ");

    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr1[i]);
    }

    fun(arr1, size, arr2, &new_size);

    printf("After removing duplicates: ");

    for (i = 0; i < new_size; i++)
    {
        printf("%d ", arr2[i]);
    }

    printf("\n");

    return 0;
}
