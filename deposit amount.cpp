#include<iostream>
#include<conio.h>
using namespace std;
int main()  
{
	int amount=50000 , deposit ;
	cout<<" your  deposit amount is ";
	cin>>deposit;
	if(amount>=deposit)
	{
	
	  amount-= deposit;
	  cout<<"your new balance is "<<amount;	
	}
	else 
	{
		cout<<"insufficient balance ";
	}
	
}

