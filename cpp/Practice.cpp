#include<iostream>
#include<windows.h>
#include<iomanip>
using namespace std;
int main(){
cout<<"\033[44m";
cout<<"--------Basic Code-------"<<endl;
cout<<"\033[0m";
cout<<setw(10)<<"\033[31m Variable"<<endl;
cout<<setw(12)<<"\033[32m Control Statement"<<endl;
cout<<setw(12)<<"\033[33m Loop Statement"<<endl;
cout<<setw(12)<<"\033[34m Function"<<endl;
cout<<setw(12)<<"\033[35m Array"<<endl;
cout<<setw(12)<<"\033[36m Pointer"<<endl;
cout<<setw(12)<<"\033[37m Structure"<<endl;
cout<<"\033[43m";
cout<<"---------OOP--------"<<endl;
cout<<"\033[0m";
cout<<setw(12)<<"\033[31m Class"<<endl;
cout<<setw(13)<<"\033[32m Object"<<endl;
cout<<setw(12)<<"\033[33m Encapsulation"<<endl;
cout<<setw(12)<<"\033[34m Abstraction"<<endl;
cout<<setw(12)<<"\033[35m Inheritance"<<endl;
cout<<setw(12)<<"\033[36m Polymorphism"<<endl;
cout<<"\033[37m ..."<<endl;
cout<<"\033[45m";
cout<<"-----------Algorithms----------"<<endl;
cout<<"\033[0m";
cout<<setw(12)<<"\033[31m Data Structure"<<endl;
cout<<setw(12)<<"\033[32m Flowchart"<<endl;
cout<<setw(12)<<"\033[33m Logic and Structure"<<endl;
cout<<setw(12)<<"\033[34m Problem-Solving"<<endl;
cout<<"\033[35m ..."<<endl;
}