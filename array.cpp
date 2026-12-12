#include<iostream>
using namespace std;
int main()
{
	int n,i,sum=0,a[20];
float average;
cout<<"enter the no of elements";
cin>>n;
cout<<"enter the elements";
for(i=0;i<n;i++)
{
	cin>>a[i];
	sum=sum+a[i];
}
average=sum/n;
cout<<"sum of array="<<sum;
cout<<"average of array="<<average;
}
