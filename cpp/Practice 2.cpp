#include<iostream>
using namespace std;
#include<iomanip>
#include<windows.h>
int main() {
cout<<"\033[44m ----------ETEC Center----------"<<endl;
cout<<"\033[0m ";
cout<<setw(22)<<"\033[31m 100+15="<<100+15<<endl;
cout<<setw(23)<<"\033[32m 100-15="<<100-15<<endl;
cout<<setw(23)<<"\033[33m 100*15="<<100*15<<endl;
cout<<setw(23)<<"\033[34m 100/15="<<100/15<<endl;
cout<<setw(23)<<"\033[35m 100%15="<<100%15<<endl;
cout<<"\033[36m -------------------------------"<<endl;
cout<<"\033[0m ";
}