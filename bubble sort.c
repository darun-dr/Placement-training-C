#include <stdio.h>

int main() {
    int a[]={2,6,3,9,5,7,1,8,0};
    int i,j,len,temp;
    len=sizeof(a)/sizeof(a[0]);
    for(i=0;i<len;i++)
    {
        for(j=0;j<len-1;j++)
        {
          if(a[j]>a[j+1])
          {
              temp=a[j];
              a[j]=a[j+1];
              a[j+1]=temp;
          }   
        }
    }
  for(i=0;i<len;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
