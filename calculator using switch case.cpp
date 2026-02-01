#include<iostream>
using namespace std;
int main()
{
	float x,y;
	cout<<" Enter Operand 1: "<<endl;
	cin>>x;
	cout<<" Enter Operand 2: "<<endl;
	cin>>y;
	char opt;
	cout<<" Enter Operation \n '+' for addition \n '-'for substraction "<<endl;
	cout<<" '*' for multiplication \n '/' for Division "<<endl;
	cin>>opt;
	switch(opt)
	{
		case '+':
		cout<<" The Result is "<<x+y<<endl;
		break;
		case '-':
		cout<<" The result is "<<x-y<<endl;
		break;
		case '*':
		cout<<" The result is "<<x*y<<endl;
		break;
		case '/':
		cout<<" The result is "<<x/y<<endl;
		break;
	}
	return 0;
}