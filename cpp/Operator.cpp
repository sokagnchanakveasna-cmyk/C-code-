#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main () {
	int i;
	int n;
	cout<<"\033[42m Input i : ";cin>>i;
	cout<<"\033[0m";
	cout<<"\033[43m Input n : ";cin>>n;
	cout<<"\033[0m";
	cout<<"\033[31m i>n is : "<<(i>n)<<endl;
	cout<<"\033[32m i<n is : "<<(i<n)<<endl;
	cout<<"\033[38;2;255;0;255m i>=n is : "<<(i>=n)<<endl;
	cout<<"\033[38;2;102;255;255m i<=n is : "<<(i<=n)<<endl;
	cout<<"\033[38;2;51;51;255m i==n is : "<<(i==n)<<endl;
	cout<<"\033[38;2;255;204;204m i!=n is : "<<(i!=n)<<endl;
	cout<<"\033[0m";
	return 0;
}