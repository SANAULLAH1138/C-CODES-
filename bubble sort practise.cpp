#include<iostream>
#include<conio.h>
using namespace std;

int main() 
{
	int i , j , temp=0 , data[4]={15,45,25,70};
	cout<<"before sorting the value is "<<endl;
	for(i=0;  i<4; i++ )
	{
		cout<<"show the value "<<data[i]<<endl;
	}
	for (i=0; i<4; i++)
	{
		for(j=0; j<i; j++)
		{
			if(data[j]>data[i])
			{
				temp=data[j];
				data[j]=data[i];
				data[i]=temp;
				
			}
		}
	}
	cout<<" after the sorting value is = to "<<endl;
	for(i=0;  i<4; i++ )
	{
		cout<<"show the value "<<data[i]<<endl;
	}
}
