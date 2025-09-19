#include<stdio.h>
void main()
{
    int a,b,c,large;
    printf("Enter the numbers\n");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
    {
        large=a;
    }
    else if(b>a && b>c)
    {
        large=b;
    }
    else
    large=c;
    printf("Largest element is %d\n",large);

}