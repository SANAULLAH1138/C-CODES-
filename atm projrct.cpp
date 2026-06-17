#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int amount = 50000  , password = 1234 , confirm , select , sanaullah ;
	cout<<" enter your password ";
	cin>>confirm ;
	if (confirm==password)
	{ 
	  cout<<endl<<"=========================="<<endl;
	  cout<<" WELCOME TO NATIONAL BANK "<<endl;
	  cout<<"***************************"<<endl;
	  cout<<" 01. ACCOUNT DETAIL"<<endl;
	  cout<<" 02. CHECK AMOUNT "<<endl;
	  cout<<" 03. CASH WITHDRAW "<<endl;
	  cout<<" 04. DEPOSIT AMOUNT "<<endl;
	  
	  cout<<"****************************"<<endl;
	  cin>>select ;
	  if (select==1)
	  {
	  	cout<<" ACCOUNT NAME : SANAULLAH "<<endl;
	  	cout<<" GOVERMENT EMPLOYE "<<endl;
	  	cout<<" SAVING ACCOUNT "<<endl;
	  	
	  }
	  else if (select==2)
	  {
	  	cout<<" YOUR BALANCE IS "<<amount<<endl;
	  	
	  }
	  else if (select==3)
	{		
	  	cout<<" ENTER AMOUNT ";
	  	cin>>sanaullah; // 30000
	  	if(sanaullah <= amount  )
		{
	
	  	 
		   cout<<" your cash withdraw "<<sanaullah<<endl;
		   amount = amount - sanaullah ;
		   cout<<" your new balance is "<<amount;	
		}
		else
		{
		cout<<" insuffiecent balance "<<endl;	
		}
	  
	  
	  } // select==3
	else if(select==4)
	{   cout<<" enter your deposit amount ";
	    cin>>sanaullah;
		amount = amount + sanaullah ;
		cout<<" your new balance is "<<amount<<endl;
		
	} 
	else 
	{
	 cout<<"invalid selection ";
	}
	
	
	
	}
	
	
	
	else 
	{
		cout<<" your password is incorect "<<endl;
	}
	
}
