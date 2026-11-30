#include<stdio.h>
void main()
{
    int a[20],temp,n,i,j;
    printf("enter the no of ellements\n");
    scanf("%d",&n);
    printf("enter the ellements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("the ellements are\n");
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
printf("sorting");
for(int i=0;i<n-1;i++)
{
    for(j=0;j<n-i-1;j++)
    {
        if(a[j]>a[j+1])
        {
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
    }
}
printf("the sorted ellements are\n");
for(i=0;i<n;i++)
{
    printf("%d\t",a[i]);
}
}