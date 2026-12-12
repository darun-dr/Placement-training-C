#include<stdio.h>
int dig(int a)
{   int sum=0;
	while(a>0)
    {   sum+=a%10;
        a/=10;
    }
    return sum;
}
int main() {
    int n,i,su=0,m,sd;
    scanf("%d",&n);
    m=n;
    sd=dig(n);
    i=2;
    while(m>1)
    {
        if(m%i==0)
        {    
        	if(i>9)
        	su+=dig(i);
        	else
			{
			su+=i;
        	}
        	m=m/i;
        }
        else
        i++;
    }
    if(sd==su)
    printf("Smith Number");
    else
    printf("Not a Smith Number");
    return 0;
}