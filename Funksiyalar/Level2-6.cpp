#include <iostream>
using namespace std;
void fesiller(int x){
	if(x<4)
	   cout<<"qis fesli";
	if(x<7)
	   cout<<"yaz fesli";
	if(x<10)
	   cout<<"yay fesli";
	else
	    cout<<"payiz fesli";
}
int main(){
	int x;
	cout<<"feslin nomresini daxil edin(1-12): ";
	cin>>x;
	fesiller(x);
}
