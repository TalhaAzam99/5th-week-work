#include <iostream>
using namespace std;
int main() 
{
double m,y1,y2,x1,x2;
cout<<"Enter The Y-Coordinates of slope"<<endl<<"Y2"<<endl;
cin>>y2;
cout<<"Y1"<<endl;
cin>>y1;
cout<<"You entered Y2= "<<y2<<" You entered Y1= "<<y1<<endl;
cout<<"Enter The x- Coordinates of slope"<<endl<<" X2"<<endl;
cin>>x2;
cout<<"X1"<<endl;
cin>>x1;
cout<<"You entered X2= "<<x2<<" You entered X1= "<<x1<<endl;
m=(y2-y1)/(x2-x1);
cout<<m;
if(m>0)
cout<<" Positive slope";
else if (m<0)
cout<<" Negative slope";
else if(m==0)
cout<<" The slope is zero";
return 0;
}