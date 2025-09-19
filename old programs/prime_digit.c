#include<stdio.h>
void main()
{
    int n,rem,flag=0;
    printf("Enter the number\n");
    scanf("%d",&n);
    
    while(n>0)
    {
        rem=n%10;
        
        if(rem==1 || rem==2 || rem==3 || rem%2!=0 && rem%3!=0 )
        {
            printf("%d\t",rem);
            
        }
        
        n=n/10;
        
    }
    
}