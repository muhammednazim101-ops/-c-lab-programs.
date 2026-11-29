#include<stdio.h>
int main()
{
    int a[50],n,i,smallest,highest,smallindex,highindex;
    printf("enter the no of ellements\n");
    scanf("%d",&n);
    printf("input the array ellements\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    highest=smallest=a[0];
    highindex=smallindex=0;
    for(i=0;i<n;i++)
    {
        if(a[i]>highest)
        {
            highest=a[i];
            highindex=i;

        }
        if(a[i]<smallest)
        {
            smallest=a[i];
            smallindex=i;
        }
    }
        
        printf("the smallest ellement %d is found at %d\n",smallest,smallindex);
        printf("the highest elment %d is found at %d\n",highest,highindex);
    

}