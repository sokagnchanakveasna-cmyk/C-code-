#include <iostream>
#include <windows.h>
using namespace std;
int main () {
	int Cash;
	cout<<"Please enter your cash balance : ";cin>>Cash;
	if ((Cash >= 1 && Cash <=300)){
		cout<<"\033[38;2;255;0;255m =========Correct========\033[0m"<<endl;
		cout<<"\033[32m =====You can get a trancsection now===== \033[0m"<<endl;
	}
	return 0;
}