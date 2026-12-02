#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main () {
	int ID;
	string name;
	string gender;
	float salary;
	string address;
	cout<<"Create your info"<<endl;
	cout<<"============Before Update=========="	<<endl;
	cout<<"Enter ID : ";cin>>ID;
	cout<<"Enter NAME :";cin>>name;
	cout<<"Gender :";cin>>gender;
	cout<<"Salary :";cin>>salary;
	cout<<"Address :";cin>>address;
	cout<<"\033[38;2;0;255;0m Succesfully create"<<endl;
	cout<<"\033[0m";
	cout<<"ID :"<<ID<<setw(8)<<"NAME :"<<name<<setw(8)<<"Gender :"<<gender<<setw(8)<<"Salary :"<<salary<<setw(8)<<"Adress :"<<address<<endl;
	cout<<"============After Update===========" <<endl;
	cout<<"Enter ID : ";cin>>ID;
	cout<<"Enter NAME :";cin>>name;
	cout<<"Gender :";cin>>gender;
	cout<<"Salary :";cin>>salary;
	cout<<"Address :";cin>>address;
	cout<<"\033[38;2;0;255;0m Successfully Update"<<endl;
	cout<<"\033[0m";
	cout<<"ID :"<<ID<<setw(8)<<"NAME :"<<name<<setw(8)<<"Gender :"<<gender<<setw(8)<<"Salary :"<<salary<<setw(8)<<"Adress :"<<address<<endl;
	return 0;
}