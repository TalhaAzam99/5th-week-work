#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<" EnTer a character or integer :";
	cin>>ch;
	int ascii= int (ch);
	cout<<" ASCII Value of "<<ch<<" is "<<ascii<<endl;
	int type;
	if(ascii>=65 && ascii<=90)type=1;
	else if(ascii>=97 && ascii<=122)type=2;
	else if(ascii>=48 && ascii<=57)type=3;
	else type=4;
	switch(type)
	{
		case 1:
			cout<<ch<<" is a Capital case letter ";
			break;
		case 2:
			cout<<ch<<" is a smaller case letter ";
			break;
		case 3:
			cout<<ch<<" is a digit ";
			break;
		case 4:
			cout<<ch<<" is a special Symbol ";
			break;
	}
	return 0;
}