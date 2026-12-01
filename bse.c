#include<stdio.h>
void main()
{
    int a[50],i,n,high,low,flag=0,mid,key;
    printf("enter the no of ellements");
    scanf("%d",&n);
    printf("enter the ellements in ascending order ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the ellement to be searched");
    scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high)
    {
    mid=(low+high)/2;
    if(key==a[mid])
    {
        flag=1;
        break;
    }
    else
    if(key>a[mid])
    low=mid+1;
    else
    high=mid-1;
    }
    if(flag==1)
    printf("ellement found at position %d",mid+1);
    else
    printf("ellement not found");


}