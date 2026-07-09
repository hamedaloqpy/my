#inculde <iostream>
#include <cmath>
using namespace std:
int main{
float a,b,c;
float d,x1,,x2;
cout<<"enter a:"<<endl;
cin>>a;
cout<<"enter b:"<<endl;
cin>>b;
cout<<"enter c:"<<endl;
cin>>c;
d=b*b-4*a*c;
if(d>0){
x1=(-b+sqrt(d))/(2*a);
x2=(-b-sqrt(d))/(2*a);
cout<<"frist root="<<x1<<endl;
cout<<"second root="<<x2<<endl;}
else if(d==0){
x1=-b/(2*a);
cout<<"the root"<<x1<<endl;}
else{
cout<<"no real root"<<endl;}
return 0;
}

