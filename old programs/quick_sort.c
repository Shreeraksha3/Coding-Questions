#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int partition(int a[],int low, int high)
{
int p,i,j,temp;
p=a[low];
i=low;
j=high+1;
do
{
do
{
i++;
}while(a[i]<p);
do
{
j--;
}while(a[j]>p);
temp=a[i];
a[i]=a[j];
a[j]=temp;
}while(i<j);
temp=a[i];
a[i]=a[j];
a[j]=temp;
temp=a[low];
a[low]=a[j];
a[j]=temp;
return j;
}
void quick_sort(int a[],int low, int high)
{
int s;
if(low<high)
{
s=partition(a,low,high);
quick_sort(a,low,s-1);
quick_sort(a,s+1,high);
}
}

void main()
{
int a[60000],i,n;
clock_t start,end;
printf("Enter the number of elements\n");
scanf("%d",&n);
//printf("Enter the element to be inseretd\n");
for(i=0;i<n;i++)
{
a[i]=rand();
start=clock();
//scanf("%d",&a[i]);
}
a[n]=999999;
quick_sort(a,0,n-1);
end  = clock();
//printf("Sorted elements are \n");
//for(i=0; i<n; i++)
//{
//    printf("%d\t",a[i]);
//}
double time  = (double)(end - start)/CLOCKS_PER_SEC;
    printf("Time Taken: %lf sec\n",time);
}
