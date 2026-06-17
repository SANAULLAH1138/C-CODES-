#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int i , data[5];
	for(i=0; i<5; i++)
	{
		cout<<" enter the value at "<<i<<" index is ";
		cin>>data[i];
	}
	for(i=0; i<5; i++)
	{
		cout<<i<<" index is "<<data[i]<<endl;
	}
}
