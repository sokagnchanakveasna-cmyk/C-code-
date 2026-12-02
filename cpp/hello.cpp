#include<iostream>
using namespace std;
int main () {
	string name = "iPhone 18 PM";
int quantity = 8;
float price = 3499.99;
float total = price*quantity;
cout<<"\033[41m Product Name\t:\t"<<name;
cout<<"\033[0m \t";
cout<<"\033[42m Price \t:\t "<<"$"<<price;
cout<<"\033[0m \t";
cout<<"\033[43m Quantity \t:\t"<<quantity;
cout<<"\033[0m \t";
cout<<"\033[44m Total \t:\t"<<"$"<<total;
cout<<"\033[0m ";
return 0;
}