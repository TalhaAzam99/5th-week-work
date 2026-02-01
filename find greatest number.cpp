#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<" Enter Number 1: "<<endl;
    cin>>x;
	cout<<" Enter Number 2: "<<endl;
	cin>>y;
	cout<<" Enter Number 3: "<<endl;
	cin>>z; 
    if (x>y)
	{
        if(x>z)
        {
            cout<<"The greatest number is  1"<<endl;
        }
        else
		{
            cout<<"The greatest number is  2"<<endl;
        }
    }
	else
	{
        if(y>z)
		{
            cout<<"The greatest number is 2"<<endl;
        }
        else
		{
            cout<<"The greatest number is 3"<<endl;
        }
    }
    return 0;
}