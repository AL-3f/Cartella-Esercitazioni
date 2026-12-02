#include <iostream>

using namespace std;

int main (){
	
	int x,a,b;
	
	cout<<"Ciao! dammi il valore della x ? "<<endl;
	cin>>x;
	
	cout<<"insereisci l'estremo a dell'intervallo ? "<<endl;
	cin>>a;
	
	cout<<"insereisci l'estremo b dell'intervallo ? "<<endl;
	cin>>b;
	
	if (x >= a && x <= b) {
		
		cout<<"il numero x="<<x<<" appartiene all'intervallo";
		
	}
	else {
		cout<<"il numero x=" <<x<<" non appartiene all'intervallo";
	}
	return 0;
}