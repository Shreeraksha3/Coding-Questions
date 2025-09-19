
#include <stdio.h>

int main() {
    int arr[20];
    int n,i, j, found;
    printf("Enter size");
    scanf("%d",&n);
    printf("Enter elements ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            printf("First non-repeated element: %d\n", arr[i]);
            break;
        }
    }

    return 0;
}
