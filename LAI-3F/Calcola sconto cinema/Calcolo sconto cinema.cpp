#include <iostream>

using namespace std;

int main(){
	
	
	double prezzo_pieno,prezzo_finale;
	string risposta_tessera;
	
	cout<<"Ciao! dimmi il prezzo pieno: "<<endl;
	cin>>prezzo_pieno;
	
	cout<<"Hai la tessera? (si/no)";
	cin>>risposta_tessera;
	
	if ( risposta_tessera=="si" || risposta_tessera=="Si" ){
		
		prezzo_finale=prezzo_pieno-2;
		cout<<"Hai diritto allo sconto, il prezzo finale e':"<<prezzo_finale<<endl;
		
	}
	if ( risposta_tessera=="no" || risposta_tessera=="No" ) {
		
		prezzo_finale=prezzo_pieno;
		cout<<"Non hai diritto allo sconto,il prezzo finale e':"<<prezzo_finale<<endl;
		
	}
	
	return 0;
	
	}
