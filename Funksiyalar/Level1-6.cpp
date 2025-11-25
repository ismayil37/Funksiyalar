#include <iostream>
using namespace std;
double edediorta(double a,double b,double c){
	return (a+b+c)/3;
	
}
int main(){
	double a,b,c;
	cout<<"ededleri daxil edin: ";
	cin>>a;
	cin>>b;
	cin>>c;
	
	double t=edediorta(a,b,c);
	cout<<t;
}
