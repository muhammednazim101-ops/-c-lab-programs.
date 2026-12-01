#include<stdio.h>
int main()
{
  int num,reverse=0,rem,temp;
  printf("enter the number");
  scanf("%d",&num);
  temp=num;
  while(num!=0)
  {
    rem=num%10;
    reverse=reverse*10+rem;
    num=num/10;
   }
if(temp==reverse)
{
  printf("the given number is a pallindrome");
}
else
{
  printf("number is not palindrome");
}
}