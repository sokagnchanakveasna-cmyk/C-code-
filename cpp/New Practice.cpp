#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main () {
	cout<<"\033[38;2;0;255;255m =======Before Update======"<<endl;
	cout<<"\033[0m"<<endl;
	int ID = 20260680;
	cout<<"Enter ID :";cout<<ID<<endl;
	string name = "NAK";
	cout<<"Enter Name : ";cout<<name<<endl;
	char gender = 'M';
	cout<<"Gender : ";cout<<gender<<endl;
	cout<<"\033[38;2;153;51;255m =======After Update======"<<endl;
	cout<<"\033[0m";
	cout<<"Enter ID : ";cin>>ID;
	cout<<"Enter Name : ";cin>>name;
	cout<<"Gender : ";cin>>gender;
	cout<<"\033[38;2;0;204;0m Successfully Update"<<endl;
	cout<<"\033[0m"<<endl;
	
}