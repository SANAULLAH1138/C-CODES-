#include<iostream>
#include<conio.h>
using namespace std ;

int main()
{
	int physics , chemistry , biology , maths , urdu , sindhi , ps , total, avg ,per ,marks=700 ;
	cout<<"enter the marks of physics ";
	cin>>physics;
	cout<<"enter the marks of chemistry ";
	cin>>chemistry;
	cout<<"enter the marks of biology ";
	cin>>biology;
	cout<<"enter the marks of maths ";
	cin>>maths;
	cout<<"enter the marks of urdu ";
	cin>>urdu;
	cout<<"enter the marks of sindhi ";
	cin>>sindhi;
	cout<<"enter the marks of ps ";
	cin>>ps;
	total = physics + chemistry + biology + maths + urdu + sindhi + ps;
	per = (total*100)/ marks;  
	avg =total/7;
	
	
	cout<<"physics marks "<<physics<<endl;
    cout<<"chemistry marks "<<chemistry<<endl;
    cout<<"biology marks "<<biology<<endl;
    cout<<"maths marks "<<maths<<endl;
    cout<<"urdu marks "<<urdu<<endl;
    cout<<"sindhi marks "<<sindhi<<endl;
    cout<<"ps marks "<<ps<<endl;
	cout<<"obtained marks "<<total<<"out of "<<marks<<endl;
	cout<<"percentage of obtained marks "<<per<<endl;
	cout<<"average of  each marks "<<avg<<endl;
	if(per>=80)
	{
	 cout<<" A1 GRADE"	<<endl;
	 
	}
	else if (per>=60&&per<80)
	{
		cout<<" A GRADE "<<endl;
	}
	else if (per>=40&&per<60)
   {
   	 cout<<" B GRADE ";
   }
   else 
   {
   	 cout<<" FAIL "<<endl;
   }
}
 
