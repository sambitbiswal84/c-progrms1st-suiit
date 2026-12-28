#include <stdio.h>
int main()
{
int house;
printf("house no.");
scanf("%d",&house);
if(house<1||house>100){
printf("invalid");
}else{
switch(house%4){
case 1:
printf("house no %d will be painted RED.\n",house);
break;
case 2:
printf("house no %d will be painted YELLOW.\n",house);
break;
}
}
return 0;
}
