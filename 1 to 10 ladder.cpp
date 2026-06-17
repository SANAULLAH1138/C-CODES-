#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
  int i  , start , limit , table;
  cout<<" enter the table number from start  ";
  cin>>start;
  cout<<" enter the table limit ";
  cin>>limit ;
  cout<<" enter the table number ";
  cin>>table;
  //for loop
  for(i=start; i<=limit; i++) 
  {
  	cout<<i<<" * "<<table<<" = "<<(table*i)<<endl;
  }
  
  
  /* while loop
  
  i = start;
  while(i<=limit)
  {
  	cout<<i<<" * "<<table<<" = "<<(table*i)<<endl;
  	i++;
  }
  
    
    
    do while loop 
  do{ 
  	cout<<start<<" * "<<table<<" = "<<(table*start)<<endl;
  	start++;
  }
  while(start<=limit);
  */
  
  
	
}
