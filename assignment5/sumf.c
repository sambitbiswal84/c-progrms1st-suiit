#include <stdio.h>
int sum(int a1,int a2,int a3){
return a1+a2+a3;
}
int main()
{
int a,b,c;
printf("enter 3 nums");
scanf("%d%d%d",&a,&b,&c);
int result=sum(a,b,c);
printf("sum=%d",result);
return 0;
}
