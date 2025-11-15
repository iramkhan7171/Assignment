#include<iostream>
using namespace std;
int main()
{
	int size;
	int a,b,c,d;
	int array[size];
	cout<<"enter size of array";
	cin>>size;
	for(int i=0;i<size;i++)
	{
		cout<<"enter character"<<i<<endl;
		cin>>array[i];
	}
	return 0;
}