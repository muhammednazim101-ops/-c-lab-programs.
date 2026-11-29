#include<stdio.h>
int main()
{
    int a[20],b[20],c[20],n,i;
    printf("enter the number of ellements\n");
    scanf("%d",&n);
    printf("enter the ellements of array 1\n");
    for(int i=0;i<n;i++)
    scanf("%d\n",&a[i]);
    printf("enter the ellements of array 2\n");
    for(int i=0;i<n;i++)
    scanf("%d\n",&b[i]);
    printf("adding\n");
    for(int i=0;i<n;i++)
    c[i]=a[i]+b[i];
    printf("the resultant array is \n");
    for(i=0;i<n;i++)
    printf("%d\n",c[i]);

}