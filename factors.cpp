#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	int factors , i ;
	cout<<" enter the value ";
	cin>>factors;
	for(i=1; i<=factors; i++)
	{
		if(factors%i==0)
		{
			cout<<i<<" ";
		}
	}
}
