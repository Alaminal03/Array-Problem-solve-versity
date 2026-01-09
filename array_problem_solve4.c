#include<stdio.h>
#include<string.h>


// Write a C program that takes a String as an input from the user and prints that String in reverse order. You cannot use the built-in reverse() function for this task.

int main()
{
    char str[100];

    printf("Enter Word = ");
    gets(str);

    int len=strlen(str);

    for(int i=len-1;i>=0;i--)
    {
        printf("%c",str[i]);
    }



    return 0;
}