#include<stdio.h>
#define max 10
#define min(c,d)(c<d?c:d)
int dist[max][max],n;
void floyd()
{
int i,j,k;
for(k=1; k<=n; k++)
{
for(j=1; j<=n; j++)
{
for(i=1; i<=n; i++)
{
dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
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
floyd();
printf("All pair shortest path :\n");
for(i=1; i<=n; i++)
{
for(j=1; j<=n; j++)
{
printf("%d\t",dist[i][j]);
}
printf("\n");
}
}



