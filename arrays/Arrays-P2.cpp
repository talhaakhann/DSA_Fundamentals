// Write a program that inputs five values from the user, store them in an array and
// displays the sum and average of these values.

#include<iostream>
using namespace std;
int main()
{
	int marks[5], sum=0;
	float av;
	for(int i=0; i<5; i++)
	{
		cout<<"Enter the value for marks["<<i<<"]: ";
		cin>>marks[i];
		sum=sum+marks[i];
		av=sum/5.0;
	}
	cout<<"Sum = "<<sum<<endl;
	cout<<"Average= "<<av<<endl;
	return 0;
}

 
