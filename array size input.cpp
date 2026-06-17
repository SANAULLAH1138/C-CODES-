#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int i , limit ;
	cout<<"  enter the length of array ";
	cin>>limit;
	int kamran[limit];
	for(i=0; i<limit; i++)
	{
		cout<<" enter the value at ("<<i<<") index is ";
		cin>>kamran[i];
		
	}
	cout<<endl<<"==========================="<<endl;
	for(i=0; i<limit; i++)
	{
		cout<<i<<" at this index value is "<<kamran[i]<<endl;
	}
}
