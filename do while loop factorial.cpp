#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	int factorial , i=1 , f=1;
	cout<<" enter the number ";
	cin>>factorial;
	do
	{ 
	  f = f * i ;
		i++;
	}
	while(i<=factorial);
	cout<<" factorial of this is = to "<<f<<endl;

}
