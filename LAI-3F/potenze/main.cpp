#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int b, e;
    double risultato = 1;

    cout << "Dammi la base --> ";
    cin >> b;
    cout << "Dammi l'esponente --> ";
    cin >> e;

    if (e > 0) {
        for (int i = 0; i < e; i++) {
            risultato *= b;
        }
        
        cout << "Risultato: " << risultato << endl;
        
    } 
	else if (e < 0) {
		
        if (b == 0) {
            cout << "Errore: impossibile dividere per 0 (0 elevato a esponente negativo)" << endl;
        } else {
            int expPositivo = abs(e);
            for (int i = 0; i < expPositivo; i++) {
                risultato *= b;
            }
            
            cout << "Risultato: " << 1.0 / risultato << endl;
        }
        
    } 
	else { 
        if (b == 0) {
            cout << "Avviso: 0^0 e' una forma indeterminata" << endl;
        } else {
            cout << "Risultato: 1" << endl;
        }
    }

    return 0;
}

