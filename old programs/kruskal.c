#include<stdio.h>
int parent[10]={0};
int find(int p)
{
while(parent[p]!=0)
p=parent[p];
return p;
}
void unions(int i, int j)
{
if(i<j)

parent[i]=j;

else

parent[j]=i;

}

void main()
{
int i,j,u=0,v=0,n,a[20][20];
int count=1,min,sum=0;
printf("Enter the number of vertices\n");
scanf("%d",&n);
printf("Enter the matrix\n");
for(i=1; i<=n; i++)
{
for(j=1; j<=n; j++)
{
scanf("%d",&a[i][j]);
}
}
while(count<=n-1)
{
min=999;
for(i=1; i<=n; i++)
{
for(j=1; j<=n; j++)
{
if(a[i][j]<min && i!=j)
{
min=a[i][j];
u=i;
v=j;
}
}
}
i=find(u);
j=find(v);
if(i!=j)
{
unions(i,j);
sum+=a[u][v];
count++;
printf("[%d %d] is %d\n",u,v,a[u][v]);

}
a[u][v]=a[v][u]=999;
}
printf("The minimum cost of the spanning tree is : %d",sum);
}