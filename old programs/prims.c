#include<stdio.h>
int sol[20]={0};
void prims(int a[20][20],int n,int s)
{
int k,min,i,j,u=0,v=0,sum=0;
sol[s]=1;
k=1;
while(k<=n-1)
{
min=99;
for(i=0; i<n; i++)
for(j=0; j<n; j++)
if(sol[i]==1 && sol[j]==0)
if(i!=j && min>a[i][j])
{
min=a[i][j];
u=i;
v=j;
}
sol[v]=1;
sum=sum+min;
k++;
printf("%d-%d : %d\n",u,v,a[u][v]);
}
printf("Sum : %d",sum);
}



void main()
{
int n,i,j,a[20][20],s;
printf("Enter the number of vertices\n");
scanf("%d",&n);
printf("Enter the matrix\n");
for(i=0; i<n; i++)
{
for(j=0; j<n; j++)
{
scanf("%d",&a[i][j]);
}
}
printf("Enter the ource\n");
scanf("%d",&s);
prims(a,n,s);

}
