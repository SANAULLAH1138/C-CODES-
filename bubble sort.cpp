#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{	
	int i , temp=0 , limit ,;
	cout<<" enter the length of array ";
	cin>>limit;
	int data[limit];
	for(i=0; i<limit; i++)
	{
	cout<<" enter the value of array ";
	cin>>data[i];	
	}   // this loop is used for take input from user
	cout<<" before sorting "<<endl;
	
	for(i=0; i<limit; i++)
	{
	cout<<i<<" the value of array "<<data[i]<<endl;	
	} // this loop is used for to display 
	value of array;
	
	for(i=0; i<limit; i++)
	{
		for(int j=0; j<i; j++)
		{
			if(data[j]>data[i])
			{
				temp = data[j];
				data[j] = data[i];
				data[i] = temp;
			}
		}
	}
	cout<<" after sorting "<<endl;
	for(i=0; i<limit; i++)
	{
	cout<<i<<" the value of array "<<data[i]<<endl;	
	}
	
}
