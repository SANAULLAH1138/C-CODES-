#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	char ch ;
	int  num1 , num2 , add , sub , mult , div  ;
	cout<<" enter the value ";
	cin>>num1;
	cout<<" enter the value ";
	cin>>num2;
	cout<<" + for addition "<<endl;
	cout<<" - for substraction "<<endl;
	cout<<" * for multiplication "<<endl;
	cout<<" / for division "<<endl;
	cin>>ch;
	switch(ch)
	{
		case '+':
			add = num1 + num2 ;
			cout<<"addition of num1 and num2 is equal to "<<add<<endl;
			break;
		case '-':
			sub = num1 - num2 ;
			cout<<"substraction of num1 and num2 is equal to "<<sub<<endl;
			break;
		case '*':
			mult = num1 * num2 ;
			cout<<"multiplication of num1 and num2 is equal to "<<mult<<endl;
			break;
		case '/':
			div = num1 / num2 ;
			cout<<" division of num1 and num 2 is equal to "<<div<<endl;
			break;
		default: 
		        cout<<"invalid selection";
			
	}
}
