#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int i  , add=0, limit ;
	cout<<" enter the limit ";
	cin>>limit;
	for(i=1; i<=limit; i++ )
	{
		add=i+add;
		cout<<i<<" ";
	}
	cout<<endl<<"addition of all this value is = to "<<add;
}
