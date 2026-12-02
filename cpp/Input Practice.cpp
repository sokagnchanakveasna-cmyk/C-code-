#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main () {
	int Cookies;
	int Mentos;
	cout<<"Input Cookies"<<endl;
	cin>>Cookies;
	cout<<"Input Mentos"<<endl;
	cin>>Mentos;
	cout<<"Cookies+=Mentos = ";
	cout<<(Cookies+=Mentos)<<endl;
	cout<<"Cookies-=Mentos = ";
	cout<<(Cookies-=Mentos)<<endl;
	cout<<"Cookies*=Mentos = ";
	cout<<(Cookies*=Mentos)<<endl;
	cout<<"Cookies/=Mentos = ";
	cout<<(Cookies/=Mentos)<<endl;
	cout<<"Cookies%=Mentos = ";
	cout<<(Cookies%=Mentos)<<endl;
	string Name;
	int ID;
	float Price;
	int Quantity;
	float Total;
	cout<<"\033[48;2;0;0;254m --------------Before Update--------------"<<endl;
	cout<<"\033[0m";
	cout<<"Input Product Name : ";
	cin>>Name;
	cout<<"Input Price : ";
	cin>>Price;
	cout<<"Quantity : ";
	cin>>Quantity;
	cout<<"Total : ";
	cout<<Price*Quantity<<endl;
	cout<<"\033[48;2;246;0;123m ------------After Update------------"<<endl;
	cout<<"\033[0m";
	cout<<"Input Product Name : ";
	cin>>Name;
	cout<<"Input Price : ";
	cin>>Price;
	cout<<"Quantity : ";
	cin>>Quantity;
	cout<<"Total : ";
	cout<<Price*Quantity<<endl;	
	return 0;
}