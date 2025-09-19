#include<stdio.h>
void main()
{
    int i,j,n,sum=0,target,arr[10];
    printf("Enter the size of array");
    scanf("%d",&n);
    printf("Enter the elements");
    for(i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter target");
    scanf("%d",&target);
    for(i=0; i<n; i++)
    {
        for(j=i+1; j<n; j++)
        {
            sum=arr[i]+arr[j];
            if(sum==target)
            {
              printf("[%d %d]",i,j);
            }
        }
      
        }
       
    }
    
    
