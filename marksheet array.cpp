#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
	int i , limit ;
	cout<<" enter the length of subject ";
	cin>>limit; // 7
	int data[limit] ;
	for(i=0; i<limit; i++)
	{
		cout<<"your marks is = to ";
		cin>>data[i];
		
	}
	for(i=0; i<limit; i++)
	{
		cout<<i<<" at the index marks = to "<<data[i]<<endl;
		
	}
}
