// Write a program that inputs the age of different persons and
// counts the number of persons in the age group 50 and 60.
// Then it displays age of all persons and count of persons in the age group 50 and 60.

#include<iostream>
using namespace std;
int main()
{
    int i,n,age[100],count=0;

    cout<<"Enter the number of persons: ";
    cin>>n;
    for (i=1;i<=n;i++)
    {
        cout<<"Enter the age of the person "<<i<<": ";
        cin>>age[i];
    }
	
    for (i=1;i<=n;i++)
    {
        if(age[i]>50 && age[i] < 60)
        count++;
        else
        continue;
    }
    cout<<"Number of persons whose age between 50-60 are: "<<count<<endl;
	return 0;
}
