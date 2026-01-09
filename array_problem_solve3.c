#include<stdio.h>
#include<string.h>

// Write a C program that takes a String as input and find out the number of vowels and consonants in that string.


int main()
{
    char str[100];
    int vow=0,cons=0,i=0;

    printf("Enter the Word = ");
    gets(str);

    while(str[i] !='\0')
    {
        if(str[i]=='A'|| str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'||
        str[i]=='a'|| str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
        {
            vow++;
        }
       else if(str[i]>='A'&&str[i]<='Z'||str[i]>='a'&&str[i]<='z')
        {
            cons++;
        }

        i++;
    }

    printf("Vowel = %d \nConsonent = %d",vow,cons);

    return 0;
}