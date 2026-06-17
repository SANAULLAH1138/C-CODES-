#include<iostream>
#include<conio.h>
using namespace std;

int main()
 
{
	int rows , columns , i , j  ;
	cout<<"enter the  rows "<<endl;
	cin>>rows;
	cout<<"enter the  columns "<<endl;
	cin>>columns;
    for(int i=0; i<=rows ;i++)
	   {
	  	for(j=0 ; j <= columns ; j++ )
	  	{
	  	cout<<"*";	
		}
		cout<<endl;
	  }
	  
	  
}
