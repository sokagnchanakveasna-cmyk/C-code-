#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main () {
	string name;
	cout<<"\033[31m";
	cout<<"Enter Name :";
	cin>>name;
	cout<<"\033[0m";
	cout<<"\033[32m";
    int id;
    cout<<"Enter ID :";
    cin>>id;
    cout<<"\033[0m \033[33m";
    char gender;
    cout<<"Enter gender :";
    cin>>gender;
    cout<<"\033[0m \033[34m";
    float salary;
    cout<<"Salary :";
    cin>>salary;
    cout<<"\033[0m \033[35m";
    bool Girlfriend;
    cout<<"Girlfriend";
    cin>>Girlfriend;
    cout<<"\033[0m";
    cout<<"\033[32m \033[44m Collaspse my vein wearing beautiful shoes";

}