#include<stdio.h>
#include<math.h>
void main()
{
    int n,N,num=0,rem,count=0,temp;
    printf("Enter a number\n");
    scanf("%d",&n);
    temp=n;
   
    while(temp>0)
    {
         temp=temp/10;
         ++count;
    }
    
   printf("count %d\n",count);

   temp=n;
    while(temp!=0)
    {
        rem=temp%10;
        num=num+pow(rem,count);
        temp=temp/10;
        
    }
        
    printf("Num %d\n",num);
    if(num==n)
    {
        printf("Armstrong number\n");

    }
    else{
        printf("Not a armstrong number\n");
    }

}