#include<stdio.h>
#include<string.h>

// Write a C program that finds out whether a string is palindrome or not.

int main()
{
    char str[100];
    int len,i,count=0;

    printf("Enter Name = ");
    gets(str);

    len=strlen(str);

    for(i=0;i<len/2;i++)
    {
        if(str[i]==str[len-i-1])
        {
            count++;
            break;
        }
    }

    if(count==0)
    {
        printf("Not Palindrome");
    }
    else 
    printf("Palindrome");


    return 0;
}