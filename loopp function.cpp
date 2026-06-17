#include<iostream>
#include<conio.h>
using namespace std;
        void factor();
        void factorial();
		void table();
int main()

{   
	char ch ;
	int choose;
	do
	{
		cout<<endl<<"1.factor "<<endl;
		cout<<"2.table "<<endl;
		cout<<"3.factorial "<<endl;
		cin>>choose;
		switch(choose)
		{
			case 1:
				factor();
				break;
			case 2:
			     table();
			     break;
			case 3:
			    factorial();
			    break;
				default:
				cout<<"invalid selection "<<endl;	
		} // swtich
		cout<<endl<<"do you want to continue ";
	}//do while
	while(ch=getche()=='y');
	
}//main 
 void factor(void)
 {
 	int i , num ;
 	cout<<"enter the number ";
 	cin>>num;
 	for(i=1; i<=num; i++)
 	{
 		if(num%i==0)
 		{   
 			cout<<i<<" ";
		}
	}
 	
 }
 void factorial(void)
     {
     	int i , f=1 , factorial ;
     	cout<<"enter the number ";
     	cin>>factorial;
     	for(i=1; i<=factorial; i++)
     	{
     		f=f*i;
     		
		}
		cout<<"factorial of this number is "<<f<<endl;
	 }
 void table(void)
 	 
{
		int i , start , limit , table ;
	cout<<"enter the start value ";
	cin>>start;
	cout<<"enter the limit ";
	cin>>limit;
	cout<<"enter the table number ";
	cin>>table;
	for(i=start; i<=limit; i++)
	{
		cout<<i <<" * "<<table<<  " = "<<i * table <<endl;
	}
}
