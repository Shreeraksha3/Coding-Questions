#include<stdio.h>
void main()
{
    int n,flag=0;
    printf("Enter the number \n");
    scanf("%d",&n);
    if(n==1 || n==2 || n==3 )
    {
        flag=0;
    }
    else
    if(n%2==0 || n%3==0)
    {
        flag=1;
    }
    else 
    flag=0;
    if(flag==0)
    {
        printf("%d is prime\n",n);
    }
    else{
        printf("%d is not prime\n",n);
    }
}