#include<stdio.h>
int main()
{
    int fib[20],i,n;
    printf("enter the number of ellements");
    scanf("%d",&n);
    fib[0]=0;
    fib[1]=1;
    if(n==1)
    printf("the febnocci serries is %d",fib[0]);
    if(n==2)
    printf("the febbnoci series is %d",fib[1]);
    else
    for(i=2;i<n;i++)
    {
    fib[i]=fib[i-1]+fib[i-2];
    }
    printf("the fannoci series are :\n");
    for(i=0;i<n;i++)
    {
        printf("%d",fib[i]);
    }
}