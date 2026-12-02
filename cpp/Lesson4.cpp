#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main() {
cout<<"--------ETEC CENTER--------"<<endl;
cout<<setw(20)<<"\033[30m Hello World"<<endl;
cout<<setw(20)<<"\033[31m 100+15="<<100+15<<endl;
cout<<setw(20)<<"\033[32m 100-15="<<100-15<<endl;
cout<<setw(20)<<"\033[33m 100*15="<<100*15<<endl;
cout<<setw(20)<<"\033[34m 100/15="<<100/15<<endl;
cout<<setw(20)<<"\033[35m 100%15="<<100%15<<endl;
cout<<"\033[0m";
cout<<setw(25)<<(2>3)<<endl;
cout<<setw(25)<<(3>2)<<endl;
cout<<setw(25)<<(3>=2)<<endl;
cout<<setw(25)<<!(2>3)<<endl;
cout<<"If uhor travel about 300m within a speed of 20m/s what time does he took for a whole trip?"<<endl;
int d=300;
int v=20;
int t=d/v;
cout<<"Answer he need around t=";
cout<<t<<"second"<<endl;
cout<<"Shall we go to the gym at 5 o'clock today in the evening"<<endl;
cout<<"If there is no one come, I go by myself"<<endl;
cout<<"If there is a require time to come back from the gym we need to come at exactly on the suitable time to avoid missing the online class"<<endl;
return 0;
}