#include<stdio.h>
int d[10];
int p[10];
int visited[10];
void dijk(int a[10][10],int s ,int n)
{
int u=-1,v,i,j,min;
d[s]=0;
for(i=0; i<n; i++)
{
min=99;
for(j=0; j<n; j++)
{
if(d[j]<min&&visited[j]==0)
{
min=d[j];
u=j;
}
}
visited[u]=1;
for(v=0; v<n; v++)
{
if((d[u]+a[u][v]<d[v])&& visited[v]==0)
{
d[v]=d[u]+a[u][v];
p[v]=u;
}
}
}
}
void path(int v,int s)
{
if(p[v]!=-1)
path(p[v],s);
if(v!=s)
printf("->%d",v);

}
void display(int s, int n)
{
int i;
for(i=0; i<n; i++)
{
if(i!=s)
{
printf("%d",s);
path(i,s);
printf("=%d\n",d[i]);
}
}
}
void main()
{
int n,i,j,a[10][10],s;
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
printf("Enter the source vertex\n");
scanf("%d",&s);
for(i=0; i<n; i++)
{
d[i]=99;
p[i]=-1;
visited[i]=0;
}
dijk(a,s,n);
printf("Shortest path bertween ource %d to remining vertices are \n",s);
display(s,n);
}
