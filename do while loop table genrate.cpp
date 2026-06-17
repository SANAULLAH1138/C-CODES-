#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	int start , limit , table;
	cout<<" enter the start number ";
	cin>>start;
	cout<<" enter the limit number ";
	cin>>limit;
	cout<<" enter the table number ";
	cin>>table;
	do
	{
		cout<<start<<" * "<<table<<" = "<<start*table<<endl;
		start++;
	}
	while(start<=limit);
}

