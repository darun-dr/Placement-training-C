#include <stdio.h>

int main() {
    int n,i,j,count=0;
    scanf("%d", &n);
    int s[n],e[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&s[i]);
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&e[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=i;j<n;j++)
        {
            if(s[i]<e[j])
            {count++;
            break;
            }
        }
    }
    printf("%d",count);
    return 0;
}
