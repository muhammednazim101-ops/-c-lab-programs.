#include <stdio.h>
void main()
{
    int eng,mat,sci,soc,bio,total,avg,per;
    printf("enter the marks for english ,math,science,social,biology");
    scanf("%d%d%d%d%d",&eng,&mat,&sci,&soc,&bio);
    total=eng+mat+sci+soc+bio;
    avg=total/5;
    per=(total/500)*100;
    printf ("the total is%d\n",total);
    printf("the percentage is%d\n",per);
    printf("the average marks is %d\n",avg);
}