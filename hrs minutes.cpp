#include<iostream>
#include<conio.h>
using namespace std ;
int main () 
{
   int amount, thousand , five_hundered , hundered , fifty ;
   cout<<"enter the amount ";
   cin>>amount;
   thousand=amount/1000;
   cout<<" thousands in this amount are  "<<thousand<<endl; 
   five_hundered=(amount%1000)/500;
   cout<<" five_hundered in this amount are  "<<five_hundered<<endl; 
   hundered=(amount%500)/100;
   cout<<" hundered in this amount are  "<<hundered<<endl; 
   fifty=(amount%100)/50;
   cout<<" fifty in this amount are  "<<fifty<<endl;  
}

