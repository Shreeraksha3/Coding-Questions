#include<stdio.h>
int my_max(int a, int b)
{
return (a>b) ? a:b;
}
void main()
{
int n,i,j,val[20],wt[20],c,v[20][20];
printf("Enter the number of items: \n");
scanf("%d",&n);
printf("Enter the values [profit] : \n");
for(i=1; i<=n; i++)
scanf("%d",&val[i]);
printf("Enter the weight of elements \n");
for(i=1; i<=n; i++)
scanf("%d",&wt[i]);
printf("Enter the capcity of knapsack :\n");
scanf("%d",&c);
for(i=0; i<=n; i++)
{
for(j=0; j<=c; j++)
{
if(i==0 || j==0)
{
v[i][j]=0;
}
else
if(wt[i]>j)
{
v[i][j]=v[i-1][j];
}
else
{
v[i][j]=my_max(v[i-1][j],v[i-1][j-wt[i]]+val[i]);
}
}
}
for(i=0; i<=n; i++)
{
for(j=0; j<=c; j++)
{
printf("%d\t",v[i][j]);
}
printf("\n");
}
printf("\n Optimal solution is %d",v[n][c]);
printf("\n The Selected item are : \n");
while(n>0)
{
if(v[n][c]!=v[n-1][c])
{
printf("%d",n);
c=c-wt[n];
}
n--;
}
}

