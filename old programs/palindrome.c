#include<stdio.h>
void main()
{
    int n,rem,num,ans;
    printf("Enter a number\n");
    scanf("%d",&n);
    num=n;
    while(n!=0)
    {
        rem=n%10;
        ans=ans*10+rem;
        n=n/10;
       
    }
    
    if(num==ans)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not palindrome\n");
    }
}
