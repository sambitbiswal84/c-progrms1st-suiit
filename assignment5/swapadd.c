#include <stdio.h>
void swap(int *x,int*y);
int main()
{
int a,b;
printf ("enter your numbers:");
scanf("%d%d",&a,&b);
swap(&a,&b);
return 0;
}
void swap(int *x,int *y)
{
int z;
z=*x;
*x=*y;
*y=z;
printf("a=%d",*x);
printf("b=%d",*y);
}
