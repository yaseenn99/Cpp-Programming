#include<iostream>
using namespace std;
intmain()
{
	char name[1000];
	int count=0;
	cout<<"enter a number"<<endl;
	cin.getline(name,1000);
	while(name[count]!='\0')
{
count++;
}
cout<<"the length of the string is="<<count;
return 0;
}
