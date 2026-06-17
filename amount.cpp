#include<iostream>
#include<conio.h>
using namespace std ;
int main ()

{
	int thousand=0 ,five_hundered=0 , hundered=0 , fifty=0 , ten=0 , five=0 , two=0 , one=0 , amount ;
	
	cout<<" enter the amount ";
	cin>>amount;
	thousand = amount / 1000;
	five_hundered = (amount % 1000)/500;
	hundered = (amount % 500)/100;
	fifty = (amount % 100)/50;
	ten = (amount % 50)/10;
	five = (amount % 10)/5;
	two = (amount % 5)/2;
	one= (amount % 2);
	cout<<" thousand is "<< thousand<<endl;
	cout<<" five_is "<< five_hundered<<endl; 
	cout<<" thousand is "<< hundered<<endl;
	cout<<" thousand is "<< fifty<<endl;
	cout<<" thousand is "<< ten<<endl;
	cout<<" thousand is "<< five<<endl;
	cout<<" thousand is "<< two<<endl;
	cout<<" thousand is "<< one<<endl;
}
