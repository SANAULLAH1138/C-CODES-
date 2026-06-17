#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	char names;
	cout<<" enter any charchter ";
	cin>>names;
	if(names>=65 && names<=90)
	{
		cout<<" upper case of alphabatically "<<endl;
	}
	else if(names>=97 && names<=122)
	{
		cout<<" lower case of alphabaticallay "<<endl;
		
	}
	else if(names>=48 && names<=57)
	{
		cout<<" digit "<<endl;
	}
	else 
	{
		cout<< " symbols "<<endl;
	}
	
}
