#include<iostream>
using namespace std;
int main()
{
	float x,y;
	cout<<" Enter Your ID "<<endl;
	cin>>x;
	if(x==251301042)
	{
		cout<<" Enter Your Password "<<endl;
		cin>>y;
		if(y==1234)
		{
			cout<<" Talha Azam "<<endl;
		}
		else
		{
			cout<<" Incorrect Password "<<endl;
		}
	}
	else
	{
	   cout<<" Incorrect ID Or This ID does not Exist "<<endl;
    }
    return 0;
}
