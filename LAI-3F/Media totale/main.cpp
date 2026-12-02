#include <iostream>

using namespace std;

int main() {
	
	float num1,num2,num3,media,risultato;
	
	cout << "Ciao! dammi il primo numero cosi svolgeremo la media totale:" <<endl ;
	cin >> num1 ;
	
	cout << "ora puoi darmi il secondo numero:" <<endl ;
	cin >> num2 ;
	
	cout << "ora dammi il terzo numero:" <<endl ;
	cin >> num3 ;
	
	media = num1 + num2 + num3 ;
	risultato = media / 3 ;
	
	cout << "la media dei voti e':" << risultato << endl ;
	cout << "Grazie per il tuo tempo! <3";
	
	return 0;
}