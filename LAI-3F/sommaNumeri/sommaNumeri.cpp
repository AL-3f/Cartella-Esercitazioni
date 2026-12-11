#include <iostream>
using namespace std;

int main() {
	//dichiarazione delle variabili 
	int n;
	int x;
	int somma = 0;
	
	//chiedere all'utente quanti numeri vuole inserire
	cout<<"dammi n -> ";
	cin>>n;
	
	//ciclo for
	for(int i= 0;i < n; i++){
		
		cout << "dammi il numero -> ";
		cin >> x;
		somma+=x;
	}
	
	//stampa del risultato
    cout<<"La somma e': "<<somma;

    return 0;
}


