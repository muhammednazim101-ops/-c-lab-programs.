#include<stdio.h>
int main()
{
    int arr[20],n,i;
    printf("enter the ellements in the array");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
    printf("%d",arr[i]);
    }
}