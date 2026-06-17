#include<stdio.h>
int main() 
{
	int  limit , a , b=1, c=0;
	printf(" enter the number limit ");
	scanf("%d",&limit); 
	for(int i=1; i<=limit; i++)
	{
		printf(" %d ",c);
		
		a = b; 
		b = c; 
		c = a + b; 
	}
	
}
