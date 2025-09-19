#include<stdio.h>
#define max 10
int dist[max][max],n;
void warshal()
{
int i,j,k;
for(k=1; k<=n; k++)
{
for(j=1; j<=n; j++)
{
for(i=1; i<=n; i++)
{
dist[i][j]=dist[i][j] || (dist[i][k] && dist[k][j]);
}
}
}
}
void main()
{
int i,j;
printf("Enter the number of vertices : \n");
scanf("%d",&n);
printf("Enter the distance matrix\n");
for(i=1; i<=n; i++)
{
for(j=1; j<=n; j++)
{
scanf("%d",&dist[i][j]);
}
}
warshal();
printf("Transitive closure of digraph :\n");
for(i=1; i<=n; i++)
{
for(j=1; j<=n; j++)
{
printf("%d\t",dist[i][j]);
}
printf("\n");
}
}

