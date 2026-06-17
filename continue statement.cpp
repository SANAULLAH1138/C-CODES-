#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int i , limit;
	cout<<" enter the number limit ";
	cin>>limit;
	for(i=1; i<=limit; i++)
	{
		if(i==100)
		{
			break;
		}
		cout<<i<<" ";
	}
}
