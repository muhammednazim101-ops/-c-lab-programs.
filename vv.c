#include <stdio.h>
#include<math.h>
int main()
{
    int x1,x2,y1,y2,dist,ans;
    printf("input the valllues");
    scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
    dist=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    ans=sqrt(dist);
    printf("the distance is %d",ans);
}