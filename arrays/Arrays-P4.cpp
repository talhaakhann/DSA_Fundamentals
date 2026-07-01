// Write a program that inputs five numbers in an array and
// display them in actual and reverse order.

#include<iostream>
using namespace std;
int main()
{
	int num[5];
	for(int i=0; i<5; i++){
		cout<<"Enter the number "<<i+1<<": ";
		cin>>num[i];
	}
	cout<<"\nNumbers in original order are: "<<endl;
	for(int i=0; i<5; i++){
		cout<<num[i]<<"\t";
	}
	cout<<endl;
	cout<<"\nNumbers in reverse order are: "<<endl;

    for(int i=4; i>=0; i--){
    	cout<<num[i]<<"\t";
    }
	return 0;
}

