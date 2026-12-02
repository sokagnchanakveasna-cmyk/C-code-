#include <iostream>
#include <windows.h>
using namespace std;
int main () {
	string Email,Password;
	cout<<"\033[38;2;0;128;255m Enter Email : ";cin>>Email;
	cout<<"\033[0m";
	cout<<"\033[38;2;0;255;255m Enter your Password : ";cin>>Password;
	cout<<"\033[0m";
	if ((Email == "sokagnchanakveasna@gmail.com") && (Password == "NAK")){
		cout<<"\033[38;2;128;255;0m Login Successful \033[0m"<<endl;
	}
	else {
		cout<<"\033[38;2;255;0;0m Wrong Password or Email Please try again \033[0m"<<endl;
	}
}