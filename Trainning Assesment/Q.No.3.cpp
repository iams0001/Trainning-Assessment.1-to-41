//Q.No.3:- Write a program to calculate simple interest.


#include<iostream>
using namespace std;

int main(){
	
	float p,r,t,si;
	
	cout<<"Enter the principal";
	cin>>p;
	
	cout<<"Enter the rate";
	cin>>r;
	
	cout<<"Enter the time";
	cin>>t;
si=p*r*t/100;

cout<<"calculate the simple intrest"<<si;

return 0;
	
}

