#include<iostream>
#include<iomanip>
#include<windows.h>
using namespace std;
int main() {
cout<<setw(5)<<"\033[33m World Cup (United State of America 2026)";
cout<<setw(9)<<"*"<<endl;
cout<<setw(6)<<"*";
cout<<setw(7)<<"*"<<endl;
cout<<setw(8)<<"*";
cout<<setw(3)<<"*"<<endl;
cout<<setw(10)<<"**"<<endl;
cout<<setw(10)<<"**"<<endl;
cout<<setw(11)<<"****"<<endl;
cout<<"\033[0m";
}