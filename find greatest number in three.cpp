#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<"Enter three numbers 1:\n2:\n3:\n ";
    cin>>x>>y>>z; 
    if (x>y)
	{
        if (x>z)
            cout<< "The greatest number is  1" <<endl;
        else
            cout<< "The greatest number is  2" <<endl;
    } else {
        if (y>z)
            cout<< "The greatest number is 2" <<endl;
        else
            cout<< "The greatest number is 3" <<endl;
    }
    return 0;
}