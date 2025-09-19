#include<stdio.h>
void main()
{
    int n,rem,num,arr[20];
    printf("enter a number: ");
    scanf("%d",&n);
    int i=0;
   while(n>0)
    {
    rem=n%2;
    arr[i]=rem;
    i++;
   // printf("%d",rem);
    n=n/2;
    }
    for(int j=i-1; j>=0; j--)
    {
        printf("%d",arr[j]);
    }
}