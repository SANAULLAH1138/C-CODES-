#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
	int ajmal=15, akmal = 20 , khan = 30;
	cout<<" ajmal age is = "<<ajmal<<endl;
	cout<<" akmal age is = "<<akmal<<endl;
	cout<<" khan age is = "<<khan<<endl;
	if(ajmal>akmal && ajmal > khan)
	{
		cout<<" ajmal is the eldest ";
	}
	else if(akmal>ajmal && akmal > khan)
	{
		cout<<" akmal is the eldest ";
	}
	else
	{
		cout<<" khan is the eldest ";
	}
}
