#include <stdio.h>
void merge_sort();
void merge();
void main()
{
int a[10],i,n;
printf("Enter the number of elements\n");
scanf("%d",&n);
printf("Enter the element to be inseretd\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
merge_sort( a,0,n-1);


printf("Sorted elements are \n");
for(i=0; i<n; i++)
{
    printf("%d\t",a[i]);
}
}
void merge_sort(int a[],int left,int right )
{
if(left<right)
{
    int mid=(left+right)/2;
//int mid=left+(right-left)/2;
merge_sort(a,left,mid);
merge_sort(a,mid+1,right);
merge(a,left,mid,right);
}
}
void merge(int a[],int left, int mid, int right)
{
int n,i=left,j=mid+1,k=left,c[20];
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
for(i = left; i <= right; i++)
    {
        a[i] = c[i];
    }


}


