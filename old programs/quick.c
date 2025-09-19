#include <stdio.h>
void Quick_sort();
int a[100],i,j,n;
void main()
{
    
    printf("Enter the size of array \n");
    scanf("%d",&n);
    printf("Enter the elements of the array\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }

}
void Quick_sort(int a[],int left,int right)
{
    int pivot,temp,temp1;
    int i=pivot+1,j=n-1;
    a[0]=pivot;
    
    while(a[i]>=pivot && a[j]<=pivot)
    {
    i++;
    j--;
    }
    //for(i=0; i>=pivot; i++)
    //for(j=n-1; j<=pivot; j--)
    temp=a[i];
    a[i]=a[j];
    a[j]=temp;
    if(i>j)
    {temp1=a[j];
    a[j]=pivot;
    pivot=temp1;

    }
    printf("Array\n");
    for(i=0; i<n; i++)
    {
        printf("%d\t",a[i]);
    }    
}
