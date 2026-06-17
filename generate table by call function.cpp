#include<iostream>
#include<conio.h>
using namespace std;
void table1(  int x ,int y ,int z);

int main()
{
	int start , limit , table;
	cout<<"enter the starting value ";
	cin>>start;
	cout<<"enter the limit of value ";
	cin>>limit;
	cout<<"enter the table ";
	cin>>table;
	table1(start , limit , table);
	
	
}
void table1( int x ,int y ,  int z)

	{
	for(int i=x; i<=y; i++)
	{
		cout<<i<<" * "<<z<<" = "<<i * z<<endl;
	}
}	

