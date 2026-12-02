#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main () {
	int a;
	int b;
	cout<<"\033[38;2;0;245;245m Enter the value of a : ";cin>>a;
	cout<<"\033[0m";
	cout<<"\033[38;2;255;217;217m Enter the value of b : ";cin>>b;
	cout<<"\033[0m";
	cout<<"\033[32m ===============Calculation==============="<<endl;
	cout<<"\033[0m";
	cout<<"\033[33m a+b = "<<a+b<<endl;
	cout<<"\033[0m";
	cout<<"\033[31m a-b = "<<a-b<<endl;
	cout<<"\033[0m";
	cout<<"\033[34m a*b = "<<a*b<<endl;
	cout<<"\033[0m";
	cout<<"\033[35m a/b = "<<a/b<<endl;
	cout<<"\033[0m";
	cout<<"\033[36m a%b = "<<a%b<<endl;
	cout<<"\033[0m";
	cout<<"\033[37m";
	cout<<setw(10)<<"a+b = "<<a+b<<setw(10)<<"a-b = "<<a-b<<setw(10)<<"a*b = "<<a*b<<setw(10)<<"a/b = "<<a/b<<setw(10)<<"a%b = "<<a%b<<endl;
	cout<<"\033[0m";
	cout<<setw(50)<<"\033[32m Successfully Calculated"<<endl;
	cout<<"\033[0m";
}