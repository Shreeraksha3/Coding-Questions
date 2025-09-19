#include<stdio.h>
void main()
{
    int n=200,rem,rev,Rem;
    int i=0,N[10];
    while(n>0)
    {
        rem=n%10;
        if(rem!=0)
        {
            //printf("%d",rem);
            N[i]=rem;
            
        }
        else{
       // printf("%d",1);
       N[i]=1;
       
        }
        i++;
        n=n/10;

    }
    for(i=2; i>=0; i--)
    {
        printf("%d",N[i]);
    }
}