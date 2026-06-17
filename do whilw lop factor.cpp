#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	int factor,i=1;
	cout<<" enter the number ";
	cin>>factor;
	do
	{
		if(factor%i==0)
		{
			cout<<i<<" ";
			
		}
		i++;
	}
	while(i<=factor);
}
