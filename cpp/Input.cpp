#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main (){
	string name;
	int ID;
	char gender;
	float GPA;
	double Budget;
	cout<<"\033[48;2;0;0;153m; -------Input-------"<<endl;
	cout<<"\033[0m";
	cout<<"\033[38;2;102;204;0m; Your full Name : ";cin>>name;
	cout<<"\033[0m";
	cout<<"\033[38;2;153;0;0m; ID : ";cin>>ID;
	cout<<"\033[0m";
	cout<<"\033[38;2;204;0;204m; Gender : ";cin>>gender;
	cout<<"\033[0m";
	cout<<"\033[38;2;0;0;204m; GPA : ";cin>>GPA;
	cout<<"\033[0m";
	cout<<"\033[38;2;76;0;153m; Budget : ";cin>>Budget;
	cout<<"\033[0m";
	cout<<"As a result his Personal Profile are shown as below : "<<endl;
	cout<<"\033[36m";
	cout<<setw(10)<<name<<setw(10)<<ID<<setw(10)<<gender<<setw(10)<<GPA<<setw(10)<<Budget;
	cout<<"\033[0m";
}
