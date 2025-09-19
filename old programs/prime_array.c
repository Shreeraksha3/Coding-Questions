#include<stdio.h>
void main()
{
    int n,flag=0,i,a[20];
    printf("Enter the number of elements in an array\n");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    
    }
    for(i=0; i<n; i++)
    {
        if(a[i]==1 || a[i]==2 || a[i]==3 )
         {
               flag=0;
         }
         else
         if(a[i]%2==0 || a[i]%3==0)
        {
             flag=1;
        }   
        else 
         flag=0;
        if(flag==0)
        {
         printf("%d\t",a[i]);
        }

    }
    
}