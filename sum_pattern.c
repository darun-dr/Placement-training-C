#include <stdio.h>
int main() {
    void pattern(int n,int i,int j,int sum)
    {   
        if(i>n)
        return;
        if(j<=i)
        {   sum+=1;
            printf("%d ",sum);
            pattern(n,i,j+1,sum);
        }
        else{
            printf("\n");
            pattern(n,i+1,1,sum);
        }
    }
    int num;
    scanf("%d",&num);
    pattern(num,1,1,0);
    return 0;
}
