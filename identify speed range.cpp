#include <iostream>
using namespace std;
int main() 
{
    int inputSpeed;
    cout<<"Enter the code (100, 101, 88, 187): ";
    cin>>inputSpeed;
    switch (inputSpeed) 
	{
        case 100:
            cout<<"normal speed range"<<endl;
            break;
        case 101:
            cout<<"over-speed warning"<<endl;
            break;
        case 88:
            cout<<"Low Oil Pressure "<<endl;
            break;
        case 187:
            cout<<"Engine Failure "<<endl;
            break;
        default:
            cout<<"Invalid"<<endl;
            break;
    }
    return 0;
}