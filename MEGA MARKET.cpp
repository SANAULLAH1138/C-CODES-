#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{   
    int select , choose , choose1, choose2 ,  qnty , total , discount ;
    char ch;
    cout<<"><><><><><<><><><><><><><><><><><><><><><><>< "<<endl;
    cout<<" \tWELCOME TO SUPER MARKET OF PANO AKIL "<<endl;
    cout<<"><><><><><<><><><><><><><><><><><><><><><><>< "<<endl;
	do
	{ 
	cout<<endl;
	  cout<<"****************************************** "<<endl;
	  cout<<" \tMENU BOOK OF SUPER MARKET "<<endl;
	  cout<<"****************************************** "<<endl;
	  cout<<"\t 1.PIZZA "<<endl;
	  cout<<"\t 2.COLDRINK "<<endl;
	  cout<<"\t 3.JUICE "<<endl;
      cout<<"============================================================== "<<endl; 	
	  cout<<"Select The Item You Want "<<endl;
	  cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ "<<endl;
	  cin>>select;
	  switch(select) 
	{ 
	case 1:
		cout<<"1.Large Pizza = 1000 "<<endl;
		cout<<"2.Medium Pizza = 700 "<<endl;
		cout<<"3.Small Pizza = 500  "<<endl;
	    cout<<"(><<>)<)<)<)<)<>)<>)<>)<>(())<><>)(<>)()<)><><)><()><)(><)(>)<<>) "<<endl;
	    cout<<" Select The Item You Want To Buy "<<endl;
	    cout<<"><<>>>>>>>>>>>>>>>>>>>>>>>>>>>>>><<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<"<<endl;
		cin>>choose;
	    if(choose==1)
	    {
	     int largepizza = 1000;
	     cout<<"************************************************************ "<<endl;
		 cout<<"How Much Qnty You Want To Buy "<<endl;
		 cout<<"************************************************************ "<<endl;
		 cin>>qnty;
		 total+= largepizza * qnty ;
		 cout<<"YOU BUY "<<qnty<<" PIZZA "<<largepizza*qnty<<endl;
		}
		 else if(choose==2)
	    {
	     int mediumpizza = 700;
		 cout<<"How Much Qnty You Want To Buy ";
		 cin>>qnty;
		 total+= mediumpizza * qnty ;
		  cout<<"YOU BUY "<<qnty<<" PIZZA "<<mediumpizza*qnty<<endl;	
		}
		 else if(choose==3)
	    {
	     int smallpizza = 500;
		 cout<<"How Much Qnty You Want To Buy ";
		 cin>>qnty;
		 total+= smallpizza * qnty ;
		  cout<<"YOU BUY "<<qnty<<" PIZZA "<<smallpizza*qnty<<endl;	
		}//if bracket
		else
		{
			cout<<" invalid item sorry !";
		}
		break;
	
	case 2:
	       cout<<"1.pepsi=200 "<<endl;
		   cout<<"2.fanta=250 "<<endl;
		   cout<<"3.sting=300 "<<endl;
		   cin>>choose2;
	if (choose2==1)
	{
		int pepsi=200;
		cout<<" HOW MUCH QNTY YOU WANT "<<endl;
		cin>>qnty;
		total+=pepsi*qnty;
	    cout<<"YOU BUY "<<qnty<<" COLDRINK "<<pepsi*qnty<<endl;
	}
	else if (choose2==2)
		{
			
		int fanta=250;
		cout<<" HOW MUCH QNTY YOU WANT "<<endl;
		cin>>qnty;
		total+=fanta*qnty;
		cout<<"YOU BUY "<<qnty<<" COLDRINK "<<fanta*qnty<<endl;
		}
		
		
		
	else if (choose2==3)
		{
		
		int sting=300;
		cout<<" HOW MUCH QNTY YOU WANT "<<endl;
		cin>>qnty;
		total+=sting*qnty;
		cout<<"YOU BUY "<<qnty<<"COLDRINK "<<sting*qnty<<endl;
		}
		
	else 
		{
		cout<<"invalid selection "<<endl;
		}	
		
		break;
		
		
	case 3:
	      cout<<"1.MANGO=50 "<<endl;
		  cout<<"2.GRAPHES=100 "<<endl;
		  cout<<"3.APPLE=150 "<<endl;
		  cin>>choose1;
	if (choose1==1)
	{ 
	 int mango=50;
	 cout<<"HOW MUCH QNTY YOU WANT "<<endl;
	 cin>>qnty;
	 total+=mango*qnty;
	 cout<<"YOU BUY "<<qnty<<"JUICE "<<mango*qnty<<endl;
	}
	else if (choose1==2)
	
	{ 
	 int graphes=100;
	 cout<<"HOW MUCH QNTY YOU WANT "<<endl;
	 cin>>qnty;
	 total+=graphes*qnty;
	 cout<<"YOU BUY "<<qnty<<"JUICE "<<graphes*qnty<<endl;
	}
	else if (choose1==3)
	{ 
	 int apple=150;
	 cout<<"HOW MUCH QNTY YOU WANT "<<endl;
	 cin>>qnty;
	 total+=apple*qnty;
	 cout<<"YOU BUY "<<qnty<<"JUICE "<<apple*qnty<<endl;
	
	}
	break;
	default:
		cout<<" invalid case matching "<<endl;
					  	  			
	} //switch  1 bracket
	cout<<" do you want to contniue ";
	
	} // do bracket
	while(ch=getche()=='y');
	cout<<endl<<endl<<" your final bill is "<<total<<endl;
	if (total>10000)
	{
		discount=(total/100)*10;
		cout<<"your discount is "<<discount<<endl;
		cout<<"your final bill after discount "<<total-discount<<endl;
	}
	else 
	{
		cout<<"sorry your purchase is low "<<endl;
	}
	
} // main bracket
