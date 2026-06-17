#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
	int chose , buy , total;
	
	cout<<endl<<endl<<"================================== "<<endl;
	cout<<" WELCOME TO SSD BAKERS PANO AKIL "<<endl;
	cout<<"================================== "<<endl;
	cout<<" 01.FANTA \t\t 02.PEPSI "<<endl;
	cout<<" 03.STING \t\t 04.PAKOLA "<<endl;
	cout<<" 05.CHIPS \t\t 06.CAKE "<<endl;
	cout<<" 07.BISCUITS \t\t 8.FRIES "<<endl;
	cout<<" 09.TOFFEES \t\t 10.LOLIPOPS "<<endl;
	cout<<"================================== "<<endl;
	cout<<" CHOOSE WHICH YOU WANT TO ORDER ";
	cin>>chose;
	if(chose==1)
	{
	int fanta = 120;
	cout<<" YOU SELECT FANTA COLDRINK "<<endl;
	cout<<"  enter the qnty of coldrink ";
	cin>>buy;
	total = fanta * buy;
	cout<<endl<<" you buy ("<<buy<<") fanta coldrink "<<endl;	
	cout<<" your bill is "<<total<<endl;
	cout<<"=====*****======******=======*****"<<endl;
	cout<<" THANKS FOR VISIT US ! "<<endl;
	}
    else if (chose==2)
	{     
	int pepsi = 150;
	
	cout<<"SELECT YOUR PEPSI COLDRINK "<<endl;
	cout<<" enter the qnty of coldrink ";
	cin>>buy;
	total = pepsi * buy;
	cout<<endl<<" you buy ("<<buy<<") pepsi coldrink "<<endl;
	cout<<" your bill is "<<total<<endl;
	cout<<"******************************************"<<endl;
	cout<<" THANKS FOR VISITI US ! "<<endl;
    }
	else if (chose==3)	
	{
		int sting = 100;
	cout<<"SELECT YOUR STING COLDRINK "<<endl;
	cout<<" enter the qnty of coldrink ";
	cin>>buy;
	total = sting * buy;
	cout<<endl<<" you buy ("<<buy<<")  sting coldrink "<<endl;
	cout<<" your bill is "<<total<<endl;
	cout<<"******************************************"<<endl;
	cout<<" THANKS FOR VISITI US ! "<<endl;
		
	}
	
	else if (chose==4)
	{
		int  pakola = 200; 
		cout<<" SELECT YOUR PAKOLA COLDRINK "<<endl;
		cout<<" enter the qnty of coldrink ";
		cin>>buy;
		total =  pakola * buy; 
		cout<<endl<<" you buy ("<<buy<<")  coldrink "<<endl;
		cout<<" your bill is "<<total<<endl;
		cout<<"=======*******=======**********====="<<endl;
		cout<<" THANKS FOR VISIT US !"<<endl;
	}
    else if (chose==5)
	{	int chips = 50 ; 
		cout<<" SELECT YOUR CHIPS  "<<endl;
		cout<<" enter the qnty of chips ";
		cin>>buy;
		total =  chips * buy;
		cout<<endl<<" you buy ("<<buy<<") chips  "<<endl; 
		cout<<" your bill is "<<total<<endl;
		cout<<"=======*******=======**********====="<<endl;
		cout<<" THANKS FOR VISIT US !"<<endl;
			
	
		
	}	
	else if (chose==6)
	{
		int cake = 500 ;
		cout<<" SELECT YOUR CAKE "<<endl;
		cout<<" enter the qnty of cake ";
		cin>>buy;
		total = cake * buy;
	    cout<<endl<<" you buy ("<<buy<<") chips  "<<endl;
	    cout<<" your bill is "<<total<<endl;
	    cout<<"@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
	    cout<<" THANKS FOR VISIT US !"<<endl; 
	    
	}
	else if (chose==7)
	{
		int biscuits = 320 ;
		cout<<" SELECT YOUR BISCUITS "<<endl;
		cout<<" enter the qnty of biscuit ";
		cin>>buy;
		total = biscuits * buy;
		cout<<endl<<" you buy ("<<buy<<") bisciuts  "<<endl;
	    cout<<" your bill is "<<total<<endl;
	    cout<<"@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
	    cout<<" THANKS FOR VISIT US !"<<endl;
	}
	else if (chose==8)
	{   int fries = 20 ;
		cout<<" SELECT YOUR FRIES "<<endl;
		cout<<" enter the qnty of fries ";
		cin>>buy;
		total = fries * buy;
		cout<<endl<<" you buy ("<<buy<<")  fries "<<endl;
	    cout<<" your bill is "<<total<<endl;
	    cout<<"@@@@@@@@@@@=========================@@@@@@"<<endl;
	    cout<<" THANKS FOR VISIT US !"<<endl;
		
	}
	else if (chose==9)
	{   int   toffees= 201 ;
		cout<<" SELECT YOUR TOFFEES "<<endl;
		cout<<" enter the qnty of toffees  ";
		cin>>buy;
		total = toffees * buy;
		cout<<endl<<" you buy ("<<buy<<") toffees   "<<endl;
	    cout<<" your bill is "<<total<<endl;
	    cout<<"@@@@@@@@@@@=========================@@@@@@"<<endl;
	    cout<<" THANKS FOR VISIT US !"<<endl;
	}
		else if (chose==10)
	{   int   lolipop= 202 ;
	cout<<" LOOLIPOP price per is "<<lolipop<<endl;
		cout<<" SELECT YOUR LOLIPOP "<<endl;
		cout<<" enter the qnty of lolipop  ";
		cin>>buy;
		total = lolipop * buy;
		
		cout<<endl<<" you buy ("<<buy<<") lolipop   "<<endl;
	    cout<<" your bill is "<<total<<endl;
	    cout<<"@@@@@@@@@@@=========================@@@@@@"<<endl;
		cout<<" THANKS FOR VISIT US !"<<endl;
	}
	else
	{   
		cout<<" invalid selection"<<endl;
	}
	
}

