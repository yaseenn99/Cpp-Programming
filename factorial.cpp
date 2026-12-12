#include<iostream>
using namespace std;
int fact(int k)
{
	int i,f=1;
	for (i=1;i<=k;i++)
	{
		f=f*i;
	}
	return f;
}
int main()
{
	int f,n;
	cout<<"enter the limit"<<endl;
	cin>>n;
	f=fact(n);
	cout<<"factorial="<<f;
}
