#include <iostream>
#include <cmath>
using namespace std;

int main(){
	
	//dichiarazione delle variabili
	int n;
	
	//richiesta dati dall'utente
	cout << "Dammi n -> ";
	cin >> n;
	
	//ciclo for 
	for(int i=0; i<n; i++){
		
		cout << i * 2 <<endl;	
	}

	return 0;
}