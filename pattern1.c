/*4. Print the below pattern

1
12
123
1234
12345
1234
123
12
*/
#include<stdio.h>
void main()
{
    int row,space,number,n;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    for(row=1; row<=n; row++)
    {
        for(number=1; number<=row; number++)
        {
            
            printf("%d",number);
        }
        for(space=1; space<=n-row; space++)
        {
            printf("");
        }
        printf("\n");
    }
    for(row=1; row<=n; row++)
    {
        for(number=1; number<=n-row; number++)
        {
            
            printf("%d",number);
        }
        for(space=1; space<=row; space++)
        {
            printf("");
        }
        printf("\n");
    }
    
}