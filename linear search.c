#include <stdio.h>
int main() {
    int a[]={9,6,3,2,5,7,1,8,0};
    int target = 10;
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++)
    {
        if(target == a[i])
        {printf("Found");
         return 0;
        }
    }
    printf("Not Found");
    return 0;
}
