#include <iostream>
using namespace std;
void eded(int x){
	if(x>0)
	   cout<<"eded musbetdir";
	else if(x<0)
	        cout<<"eded menfidir";
	else
	     cout<<"eded sifira beraberdir";
}
int main(){
	int x;
	cout<<"ededi daxil edin: ";
	cin>>x;
	eded(x);
}
