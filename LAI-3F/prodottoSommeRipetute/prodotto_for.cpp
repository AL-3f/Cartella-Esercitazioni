#include <iostream>
using namespace std;

int main() {
    //Dichiarazione variabili
    int x, y;
    int prodotto = 0;

    //dati
    cout << "Dammi x --> ";
    cin >> x;
    cout << "Dammi y --> ";
    cin >> y;
    
    int limite = y;
    if(y < 0){
    	limite = -y;
	}
	//Calcolo con il ciclo FOR
    for (int i = 0; i < limite; i++) {
        prodotto += x;
    }
    
    if(y < 0){
    	prodotto = -prodotto;
	}
	
    cout << "Prodotto : " << prodotto << endl;
    
 return 0;   
}
