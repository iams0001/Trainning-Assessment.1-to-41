//1. Write a program to calculate average of three integers.
//Numbers are given by the user.

#include<iostream>
using namespace std;

int main(){
	
	int num1,num2,num3;
	float average;
	
	cout<<"Enter first integer:";
	cin>>num1;
	
	cout<<"Enter second integer:";
	cin>>num2;
	
	cout<<"Enter third integer:";
	cin>>num3;
	
	average=static_cast<float>(num1+num2+num3) /3;
	
	cout<<"The average of "<<num1 << " ," << num2 <<"and" << num3<<"is:"<<average<<endl;
	
	return 0;
}

