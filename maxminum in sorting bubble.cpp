#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{ 
  int i , limit ;
  cout<<"enter the length of array ";
  cin>>limit;
  int data[limit];
  for(i=0; i<limit; i++)
  {
  	cout<<"enter the value of array ";
  	cin>>data[i];
  }
  for(i=0; i<limit; i++)
  {
  	cout<<i<<" value of array "<<data[i]<<endl;
  }
  int minimum=data[0];
  for(i=0; i<limit; i++)
  {
  	if(data[i]<minimum)
  	{
  		minimum=data[i];
	}
  }
  cout<<" minimum value is "<<minimum<<endl;
  
	
}
