#include<iostream>
using namespace std;
int main()
{
    char a,b,c,d;
	char ludo[4]={a,b,c,d};
	for(int i=0;i<4;i++){
		cout<<"enter character"<<i<<endl;
		cin>>ludo[i];
	}
	return 0;
}