#include<stdio.h>
void main()
{
    char n[10]="123000";
    int i;
    for(i=0; n[i]!='\0'; i++)
    {
        if(n[i]=='0')
        n[i]='1';
        printf("%c",n[i]);
    }

}