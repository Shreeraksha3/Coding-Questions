#include<stdio.h>
void main()
{
    int a[6000],i,j,n;
    //clock_t start,end;
    printf("Enter n\n");
    scanf("%d",&n);
    printf("Enter elements\n");
    for(i=0; i<n; i++)
    {scanf("%d",&a[i]);
        //a[i]=rand();
        //start=clock();
    }
    printf("Sorted");
     for(i=0; i<n; i++)
    {printf("%d",a[i]);
        //a[i]=rand();
        //start=clock();
    }
}
}