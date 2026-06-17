#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
	int base , power , f=1;
	cout<<" enter the base number ";
	cin>>base;
	cout<<" enter the power number ";
	cin>>power;
	for(int i=1; i<=power; i++)
	{
		f = base*f;
	}
	cout<<"base(" <<base<<") and power ("<<power<<") is equal "<<f;
}
