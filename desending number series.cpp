#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
	int i , j , rows , colunms;
	cout<<" enter the number of rows ";
	cin>>rows;
	cout<<" enter the number of columns ";
	cin>>colunms;
	for(i=rows; i>=1; i-- )
	{ 
	for(j=colunms; j>=1; j-- )
	{
		cout<<j<<" ";
	}
	 cout<<endl;
	}
	
}
