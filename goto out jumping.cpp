#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int start , limit ;
	cout<<" enter the start number  ";
	cin>>start;
	cout<<" enter the limit number ";
	cin>>limit;
	for(int i=start; i<=limit; i++)
	{
		if(i==5)
		{
			goto out;
		}
		cout<<i<<" ";
		cout<<"asghar "<<endl;
	}
	cout<<" ali asghar khan "<<endl;
	cout<<" waqas asghar ali "<<endl;
	
	out :
		cout<<endl<<" hi i am programmer ";
}
