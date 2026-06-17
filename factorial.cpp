
#include<stdio.h>
int main() 
{
	int factorial , i  , f=1 ;
	printf("enter the value ");
	scanf("%d",&factorial);
	for(i = 1; i<=factorial; i++)
	{ 
		f=f*i;
		
	}
	 printf("%d",f);
}
