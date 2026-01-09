#include<stdio.h>
// Write a C program that takes a String as input and prints the ascii value of each character of that string.


int main()
{   char str[100];
    int i=0;

    printf("Enter Name = ");
    gets(str);

    while(str[i] !='\0')
    {
        printf("Character is %c and ASCII value is %d",str[i],str[i]);
        i++;
        printf("\n");
    }


    return 0;
}