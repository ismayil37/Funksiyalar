#include <iostream>
using namespace std;
void muqayise(int x,int y){
	if(x>y)
		cout<<x<<" daha boyukdur";
	else if(y>x)
		cout<<y<<" daha boyukdur";
	else
	    cout<<"ededler beraberdir";
			
}
int main(){
	int x,y;
	cout<<"ilk ededi daxil edin: ";
	cin>>x;
	cout<<"ikinci ededi daxil edin: ";
	cin>>y;
	muqayise(x,y);
}
