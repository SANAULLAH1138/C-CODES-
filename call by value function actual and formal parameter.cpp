#include<iostream>
#include<conio.h>
using namespace std;
  void calculator(int num1 , int num2  , char ch); // function declaration 
int main()
{
	int n , n1 ;
	char ch;
	cout<<" enter the any number ";
	cin>>n;
	cout<<" enter the any second number ";
	cin>>n1;
	cout<<" enter any operator ";
	cin>>ch;
	// call function 
	calculator(n , n1 , ch);
	
}
// define function
void calculator(int num1 , int num2 ,char ch)
{
	switch(ch)
	{
		case '+':
			cout<<"ADDITION  value of num1 ("<<num1<<") and value of num2 ("<<num2<<")asnwer is "<<num1 + num2<<endl;
		break;
		case '-':
			cout<<" SUBTRACTION value of num1 ("<<num1<<") and value of num2 ("<<num2<<")asnwer is "<<num1 - num2<<endl;
		break;
		case '*':
			cout<<"MULTIPLICATION value of num1 ("<<num1<<") and value of num2 ("<<num2<<")asnwer is "<<num1 * num2<<endl;
		break;
		case '/':
			cout<<"DIVISION value of num1 ("<<num1<<") and value of num2 ("<<num2<<")asnwer is "<<num1 / num2<<endl;
		break;
		default:
			cout<<" invalid selection ";
	}
}
