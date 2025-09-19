/*Write a program to count the occurrences of a character in a given string.
Input String: DESKNINE
Input character-E
Output-2*/
#include<stdio.h>
#include<string.h>
void main()
{
    int i,j,count=0;
    char string[30];
    char ch;
    printf("Enter a string : ");
    scanf("%s",string);
    int length=strlen(string);
    printf("Enter a character : ");
    scanf(" %c",&ch);
    for(i=0; string[i]!='\0'; i++)
    {
        if(string[i]==ch)
        count++;
    }
    printf("Count is %d",count);
}