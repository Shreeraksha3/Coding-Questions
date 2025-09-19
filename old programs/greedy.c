#include<stdio.h>
int main()
{
  int i,j=0,max_quantity,m,n;
  float sum=0,max;
  int arr[2][20];
  printf("Enter number of items \n");
  scanf("%d",&n);
  printf("Enter the weights of each item\n");
  for(i=0; i<n; i++)
  {
  scanf("%d",&arr[0][i]);
  }
  printf("Enter the profit of each item\n");
  for(i=0; i<n; i++)
  {
  scanf("%d",&arr[1][i]);
  }
  printf("Enter the maximum value of knapsack\n");
  scanf("%d",&max_quantity);
  m=max_quantity;
  while(m>0)
  {
  max=0;
  for(i=0; i<n; i++)
  {
  if(((float)arr[1][i])/((float)arr[0][i])>max)
  {
  max=((float)arr[1][i])/((float)arr[0][i]);
  j=i;
  }
  }
  if(arr[0][j]>m)
  {
  printf("Quantity of item number : %d added is %d\n",(j+1),m);
  sum+=m*max;
  m=-1;
  }
  else
  {
  printf("Quantity of item number : %d added is %d\n",(j+1),arr[0][j]);
  m-=arr[0][j];
  sum+=(float)arr[1][j];
  arr[1][j]=0;
  }
  }
  printf("Total profit is %.2f",sum);
  return 0;
}