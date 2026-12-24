#include <stdio.h>

int main() {
    int n,i,j,temp;
    scanf("%d", &n);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-i;i++)
    {
        for(j=0;j<n-1;j++)
        {
            if(a[j]>=a[j+1])
            {
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    for(i=0;i<=n/2;i++)
    {   if(n%2!=0)
        {printf("%d ",a[n-i-1]);
        if(i!=n/2)
        printf("%d ",a[i]);}
        else 
        {
            printf("%d ",a[n-i-1]);
            if(i<(n/2-1))
            printf("%d ",a[i]);
        }
    }
    return 0;
}
