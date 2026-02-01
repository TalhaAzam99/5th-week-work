#include<iostream>
using namespace std;
int main()
{
	double a,b,x,y,d;
	char c;
	cout<<" Batting Average "<<endl;
	cin>>a;
	cout<<" Bowling Average "<<endl;
	cin>>b;
	cout<<" Type of Bowler(f for Fast s for Spinner) "<<endl;
	cin>>c;
	cout<<" Batting strike rate "<<endl;
	cin>>x;
	cout<<" Economy rate "<<endl;
	cin>>y;
	if(a)
	{
		cout<<" He is a batsman plays test or ODIs side "<<endl<<endl;
	}
    if(b)
	{
		cout<<" He is a bowler plays test or ODIs side "<<endl<<endl;
	}
	if(a==0 && b==0)
	{
		cout<<" A Player Should be a part of reserve "<<endl<<endl;
	}
    if(a>=45 && b>=60)
	{
		cout<<" A player Should be categorized as a Batsman "<<endl;
	}
    else if(b<=30 && a<20)
	{
		cout<<" A Player Should be categorized as a Bowler :";
	}
	    if(c=='f')
		{
			cout<<" Fast bowler"<<endl;
			if(y<=3 && b>=20 && b<=30)
			{
	    	    cout<<" He must play in test side "<<endl;
	        }
	        else 
	        {
	    	    cout<<" ODIs side "<<endl;
	        }
	    }
	    else if (c=='s')
		{
			cout<<" Spinner "<<endl;
			if(b>=20 && b<=30 && y<=5 && y>3)
	 		{
	        	cout<<" He plays in ODIs ";
	 	    }
		    else 
	     	{
		     	cout<<" He plays in Test Side ";
	    	}
		}
	else if(a>=40 && b<=30)
    {
		cout<<" A Player Should be Categorized as a all rounder "<<endl;
		if(a>=40 && b<=25)
	  { 
		cout<<" He must play in test side "<<endl;
	  }
	    else
	  {
		cout<<" ODIs side "<<endl;
	  }
    }
	else if(b>=50 && x<=70)
	  {
		cout<<" a Batsman should be play in a test side "<<endl;
	  }
	else
	  {
		cout<<" He should play in ODIs "<<endl;
	  }
	return 0;
}