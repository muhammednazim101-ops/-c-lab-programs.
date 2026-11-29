#include<stdio.h>
int main()
{
    int a[20],n;
    printf("enter the no of ellements\n");
    scanf("%d",&n);
    printf("the first %d natural numbers are\n",n);
    for(int i=0;i<n;i++)
    {
        a[i]=i+1;
        printf("a[%d]=%d\n",i,a[i]);
    }
}