#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main()
{
int i,n,a[6000],j,min,temp;
clock_t start,end;
printf("Enter the number of elements \n");
scanf("%d",&n);
//printf("Enter the elements \n");
for(i=0; i<n; i++)
{
//scanf("%d",&a[i]);
a[i]=rand();
start=clock();
}
//printf("Entered elements are \n");
//for(i=0; i<n; i++)
//{
//printf("%d\t",a[i]);
//}
for(i=0; i<n-1; i++)

{
min=i;
for(j=i+1; j<n; j++)
{
if(a[j]<a[min])
{
min=j;
}
}
if( min!=i)
{
temp=a[i];
a[i]=a[min];
a[min]=temp;
}
}
end=clock();
double t=((double)(end-start))/CLOCKS_PER_SEC;
printf("Time is %f sec",t);
//printf("Sorted elements\n");
//for(i=0; i<n; i++)


//{
//printf("%d\t",a[i]);
//}

}
