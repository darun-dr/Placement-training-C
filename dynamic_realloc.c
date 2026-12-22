#include <stdio.h>
#include <stdlib.h>

int main() {
    int n,extra,i;
    scanf("%d",&n);
    int *arr = calloc(n, sizeof(int));
     for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    scanf("%d",&extra);
    int *temp = realloc(arr, n+extra * sizeof(int));
    if (temp != NULL) {
        arr = temp;
    }
    for(i=n;i<n+extra;i++)
    {
        scanf("%d",&arr[i]);
    }
    for (i = 0; i < n+extra; i++) {
        printf("%d ", arr[i]); 
    }
    free(arr);
    return 0;
}
