#include <iostream>
using namespace std;
int hesablama(int x,int y){
	cout<<x+y<<endl;
	cout<<x-y<<endl;
	cout<<x*y<<endl;
	cout<<x/y;
}
int main(){
	int x,y;
	cout<<"ededleri daxil edin: ";
	cin>>x;
    cin>>y;
	hesablama(x,y);
}
