#include<iostream>
using namespace std;
int main()
{
	int x,y;
	cout<<" Enter the Roll No Between(1-400) "<<endl;
	cin>>x;
	cout<<" Enter the score between(1-100) "<<endl;
	cin>>y;
	if (x<1 || x>400 || y<0 || y>100) 
	{
        cout << "Invalid input! Roll number or score out of range.\n";
    }
	else if(x>=1 && x<=100)
	{
		if(y>=0 && y<=25)
		{
			cout<<" Assign Group Red ";
		}
		else if(y>=26 && y<=50)
		{
			cout<<" Assign Group Green ";
		}
		else if(y>=51 && y<=75)
		{
			cout<<" Assign Group Blue ";
		}
		else
		{
			cout<<" Assign Group Purple ";
		}
	}
	else if(x>=101 && x<=200)
	{
		if(y>=0 && y<=25)
		{
			cout<<" Assign Group Green ";
		}
		else if(y>=26 && y<=50)
		{
			cout<<" Assign Group Red ";
		}
		else if(y>=51 && y<=75)
		{
			cout<<" Assign Group Purple ";
		}
		else
		{
			cout<<" Assign Group Blue ";
		}
	}
	else if(x>=201 && x<=300)
	{
		if(y>=0 && y<=25)
		{
			cout<<" Assign Group Purple ";
		}
		else if(y>=26 && y<=50)
		{
			cout<<" Assign Group Blue ";
		}
		else if(y>=51 && y<=75)
		{
			cout<<" Assign Group Red ";
		}
		else
		{
			cout<<" Assign Group Green ";
		}
	}
	else
	{
		if(y>=0 && y<=25)
		{
			cout<<" Assign Group Blue ";
		}
		else if(y>=26 && y<=50)
		{
			cout<<" Assign Group Purple ";
		}
		else if(y>=51 && y<=75)
		{
			cout<<" Assign Group Green ";
		}
		else
		{
			cout<<" Assign Group Red ";
		}
	}
	return 0;
}