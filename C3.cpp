#include <iostream>
#include <windows.h>
using namespace std;
int main () {
	string name;
	cout<<"Enter your name : ";cin>>name;
	if ((name=="Kagnchanak") || (name=="L")) { 
	cout<<"\033[38;2;51;255;51m Correct \033[0m"<<endl;
	} 
	else{
		cout<<"\033[38;2;255;0;0m False \033[0m"<<endl;
	}
}