#include<iostream>
#include<conio.h>
using namespace std;
 // all the rest area between using namespace and
 // int main is called global declreation
int a = 100;

int main()  
{
	int a = 40;
	cout<<" value of local variale A is equal to "<<a<<endl;
	cout<<" value of global variale A is equal to "<<::a;
}

