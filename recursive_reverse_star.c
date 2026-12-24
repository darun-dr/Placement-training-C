#include <stdio.h>
int main() {
    void pattern(int i,int j)
    {
        if(i<1)
        return;
        if(j<=i)
        {
            printf("*");
            pattern(i,j+1);
        }
        else{
            printf("\n");
            pattern(i-1,1);
        }
    }
    int num;
    scanf("%d",&num);
    pattern(num,1);
    return 0;
}
