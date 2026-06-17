#include<iostream>
#include<conio.h>
using namespace std;
void marksheet(int a , int b , int c , int d , int e);

	
int main()
{
	int english , sindhi  , math , physics ,chemistry ;
	cout<<"enter the marks "<<endl;
	cin>>english>>sindhi>>math>>physics>>chemistry;
	
	marksheet( english , sindhi , math , physics , chemistry );
}
void marksheet(int a , int b , int c , int d , int e)
{
	int total = 500;
	int obtained= a + b + c + d + e;
	int per=obtained*100/total;
	int avg=obtained/5;
	cout<<"your obtained marks is "<<obtained<<" out of "<<total<<endl;
	cout<<"your percentage is "<<per<<endl;
	cout<<"the average is "<<avg<<endl;
	if(per>=80)
	{
		cout<<"A1_GRADE ";
	} 
	else if(per>=60 && per<80)
	{
		cout<<"A_GRADE ";
	}
	else if(per>=40 && per<60)
	{
		cout<<"B_GRADE ";
	}
	else 
	{
		cout<<"YOU ARE FAIL ";
	}
}


