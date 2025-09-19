#include<stdio.h>
void main()
{
    int i,n,j,sum,cursum;
    int arr[20];
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("Enter the array elements : ");
    for(i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the target sum: ");
    scanf("%d",&sum);
    i=0;
    while(i<n-1)
    {
       
        cursum=arr[i];
        j=i+1;
        while(j<n)
        {
            cursum=cursum+arr[j];
            if(cursum==sum)
            {
                printf("sum found between index [%d , %d]",i,j);
            }
            else if(cursum<sum)
            {
                j++;
            }
        }
       i++;
    }

}
