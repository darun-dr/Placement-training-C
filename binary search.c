#include <stdio.h>
int main() {
    int e,s,i,m,target,count=1;
    int a[]={10,15,20,31,49,52,63,75,90};
    target = 49;
    e=(sizeof(a)/sizeof(a[0]))-1;
    s=0;
    for(i=s;s<=e;i++)
    {   m=(s+e)/2;
        if(a[m]==target)
        {
            printf("Found - %d",count);
            return 0;
        }
        else if(a[m]<target)
        {s=m+1;
        count++;}
        else 
        {e=m-1;
         count++;}
    }
    printf("Not Found");
    return 0;
}