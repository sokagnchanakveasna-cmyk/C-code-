#include <iostream>
#include <windows.h>
using namespace std;
int main () {
	int a,b,c;
	cout<<"Enter a : ";cin>>a;
	cout<<"Enter b : ";cin>>b;
	cout<<"Enter c : ";cin>>c;
	cout<<"((a>=b) && (a<=c)) is "<<((a>=b) && (a<=c))<<endl;
	cout<<"((a>=b) || (a<=c)) is "<<((a>=b) || (a<=c))<<endl;
	cout<<"!((a>=b) && (a<=c)) is "<<!((a>=b) && (a<=c))<<endl;
	cout<<"!((a>=b) || (a<=b)) is "<<!((a>=b) || (a<=b))<<endl;
	cout<<"((a>b) && (a<c)) is "<<((a>b) && (a<c))<<endl;
	cout<<"!((a>b) || (a<c)) is "<<!((a>b) || (a<c))<<endl;
	cout<<"((a<b) && (a>c)) is "<<((a<b) && (a>c))<<endl;
	cout<<"((a<b) || (a>c)) is "<<((a<b) || (a>c))<<endl;
	cout<<"!(!(a<b) && (a>c)) is "<<!(!(a<b) && (a>c))<<endl;
	cout<<"!((a<b) || !(a>c)) is "<<!((a<b) && !(a>c))<<endl;
	return 0;
}