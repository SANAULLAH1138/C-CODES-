#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
int main() 
{
	int ahmed=20 , ali=10 ;
	cout<<" ahmed is elder  "<<((ahmed>ali)&&(ali<ahmed))<<endl;
	cout<<" ahmed is elder  "<<((ahmed<ali)||(ali<ahmed))<<endl;	
	cout<<" ahmed is elder  "<<((ahmed>ali)!=(ali>ahmed))<<endl;
}
