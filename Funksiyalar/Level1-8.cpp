#include <iostream>
using namespace std;
void perimetr(int x){
	cout<<x*4;
}
void sahe(int x){
	cout<<x*x;
}
int main(){
	int x;
	cout<<"kvadratin terefini daxil edin: ";
	cin>>x;
	perimetr(x);
	cout<<endl;
	
	sahe(x);
}
