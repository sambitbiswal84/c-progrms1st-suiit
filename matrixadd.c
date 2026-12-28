#include <stdio.h>
int main()
{
	int first[2][2];
	int second[2][2];
	int add[2][2];
	printf("enter 1st matrix");
	for(int i=0;i<2;i++){
	for(int j=0;j<2;j++){
	scanf("%d",&first[i][j]);
}
}
printf("enter second matrix:");
for(int i=0;i<2;i++){
for(int j=0;j<2;j++){
	scanf("%d",&second[i][j]);
}
}
printf("addition of two matrix:");
for(int i=0;i<2;i++){
for(int j=0;j<2;j++){
	add[i][j]=first[i][j]+second[i][j];
	printf("%d\t",add[i][j]);
}
printf("\n");
}return 0;
}
