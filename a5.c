#include<stdio.h>
int main()
{
    int a[20],n,i;
    printf("enter the no of ellements\n");
    scanf("%d",&n);
    printf("enter the ellements\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("the arrray is\n");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    printf("\nthe reverse is\n");
    for(i=n-1;i>=0;i--)
    printf("%d\t",a[i]);
}