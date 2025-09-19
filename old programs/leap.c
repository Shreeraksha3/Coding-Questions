#include<stdio.h>
void main()
{
    int y;
    printf("Enter a year\n");
    scanf("%d",&y);
    if(y%4==0)
    {
        printf("leap year\n");
    }
    
    else{
        printf("Not a leap year\n");
    }
}