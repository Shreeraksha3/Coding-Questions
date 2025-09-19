#include<stdio.h>
#include<math.h>
void main()
{
    int n,rem,ans=0;
    printf("Enter the binary number\n");
    scanf("%d",&n);
   
    int a=0;
    while(n>0)
    {
        rem=n%10;
        ans=ans+(rem*pow(2,a));
        n=n/10;
        a++;
    }
   
    printf("%d",ans);
}