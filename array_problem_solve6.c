#include <stdio.h>

// Write a C program that creates two arrays from the user. Then print a new array with the common elements of both the arrays.

int main()
{
    int arr1[100], arr2[100], arr3[100], a1, a2, i, j, k = 0,count=0;

    printf("Enter size First Array = ");
    scanf("%d", &a1);

    printf("Enter Element First Array = \n");
    for (i = 0; i < a1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size Secoond Array = ");
    scanf("%d", &a2);

    printf("Enter Element Secoond Array = \n");
    for (i = 0; i < a2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    for (i = 0; i < a1; i++)
    {
        for (j = 0; j < a2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                arr3[k] ==arr1[i];
                count++;
                break;
            }
        }
    }

    if(count !=0)
    printf("True");

    else printf("False");
    return 0;
}
