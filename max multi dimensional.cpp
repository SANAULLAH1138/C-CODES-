#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
	int i , j ,row , column , search , found=0;
	cout<<"enter the value of row ";
	cin>>row;
	cout<<"enter the value of column ";
	cin>>column;
	int data[row][column];
	for(i=0; i<row; i++)
	{
		for(j=0; j<column; j++)
		{
			cout<<"("<<i<<") row and ("<<j<<") column  enter value ";
			cin>>data[i][j];
		}
		cout<<endl;
	}
	cout<<"DISPLAY VALUE OF ARRAY "<<endl;
	for(i=0; i<row; i++)
	{
		for(j=0; j<column; j++)
		{
			cout<<"("<<i<<") row and ("<<j<<") column  value is  "<<data[i][j]<<endl;
		}
		cout<<endl;
	}
	
	 cout<<" enter the value which you want to search ";
	 cin>>search;
	 for(i=0; i<row; i++)
	 {
	 	for(j=0; j<column; j++)
	 	{
	 		if(search==data[i][j])
	 		{
	 		found=1;
			 cout<<search<<" value find at ["<<i<<"] and ["<<j<<"] column "<<endl;
			 break;	
			}
		 }
	 }
	 if(found==0)
	 {
	 	cout<<search<<" value was not found in this array ";
	 }
	
}
