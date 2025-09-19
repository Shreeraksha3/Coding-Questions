#include <stdio.h>
#include<time.h>
void merge_sort();
void merge();
void main()
{
int a[6000],i,n;
clock_t start,end;
printf("Enter the number of elements\n");
scanf("%d",&n);
//printf("Enter the element to be inseretd\n");
for(i=0;i<n;i++)
{
a[i]=rand();
start=clock();//scanf("%d",&a[i]);
}
merge_sort( a,0,n-1);
end=clock();
double t=((double)(end-start))/CLOCKS_PER_SEC;
printf("Time is %f sec\n",t);
//printf("Sorted elements are \n");
//for(i=0; i<n; i++)
//{
   //printf("%d\t",a[i]);
//}
}
void merge_sort(int a[],int left,int right )
{
if(left<right)
{
    int mid=(left+right)/2;
merge_sort(a,left,mid);
merge_sort(a,mid+1,right);
   merge(a,left,mid,right);
}
}
void merge(int a[],int left, int mid, int right)
{
int n,i=left,j=mid+1,k=left,c[6000];
while(i<=mid && j<=right)
{
if(a[j]<=a[i])
{
c[k]=a[j];
k++;
j++;
}
else
{
c[k]=a[i];
k++;
i++;
}

}
while(i<=mid)
{
    c[k++]=a[i++];

}
while(j<=right)
{
    c[k++]=a[j++];
}
for(i=left; i<=right; i++)
   {
        a[i]=c[i];
    }


}

