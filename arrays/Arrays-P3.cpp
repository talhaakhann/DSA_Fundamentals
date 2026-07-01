// Write a program that inputs five numbers from the user in an array 
// and displays the minimum number.

#include<iostream>
using namespace std;
int main()
{
	int num[5];
	int min;
	for(int i=0; i<5; i++)
	{
		cout<<"Enter the numbers "<<i+1<<": ";
		cin>>num[i];
	}
    min = num[0];
	for(int i=0; i<5; i++)
	{
		if(num[i]<min)
		{
			min=num[i];
		}
	}
	cout<<"Minimum value is: "<<min<<endl;
}


