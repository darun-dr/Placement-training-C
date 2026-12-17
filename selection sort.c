#include <stdio.h>

int main() {
    int a[]={2,6,3,9,5,7,1,8,0};
    int i,j,small,len,k,temp;
    len=sizeof(a)/sizeof(a[0]);
    
    for(i=0;i<len;i++)
    {   small=i;
        for(j=i+1;j<len;j++)
        {	
            if(a[j]<a[small])
            small=j;
        }
        temp=a[i];
        a[i]=a[small];
        a[small]=temp;
    }
    for(i=0;i<len;i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}
