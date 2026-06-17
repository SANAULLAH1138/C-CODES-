#include<iostream>
#include<conio.h>
using namespace std;

int main() 
       
{    int i , j , rows , columns ;
     cout<<" enter the rows limit ";
	 cin>>rows;
	 cout<<" enter the columns limit ";
	 cin>>columns; 
	for(i=rows; i>=1;  i--)
	{
	 for(j=1; j<=columns; j++)
	 	{
	 	
	 	cout<<i<< " ";	
		}
		cout<<endl;
	
	}
}
