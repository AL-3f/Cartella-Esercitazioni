#include <iostream>
using namespace std;

int main () {
	//dichiarazione delle variabili
	double saldo = 0.0;
	int scelta;
	double importo;
	
	//utilizzo il ciclo per ripetere il menu se la scelta è diversa da 4
	do {
		cout << "\n--- MENU CONTO BANCARIO ---\n";
        cout << "1. Visualizza saldo\n";
        cout << "2. Ricarica saldo\n";
        cout << "3. Prelievo\n";
        cout << "4. Esci\n";
        cout << "Scegli un'opzione: ";
        cin >> scelta;
        
		switch (scelta){
			
			case 1:
				cout << "Saldo attuale: " << saldo << "euro.\n";
			break;
			
			case 2:
				cout << "Inserisci l'importo da ricaricare: ";
				cin >> importo;
				if (importo > 0){
					saldo += importo;
					cout << "Ricarica effettuata. Nuovo saldo: " << saldo << " euro.\n";
				}else {
					cout << "Errore: l'importo deve essere maggiore di zero.\n";
				}
				
			case 3:
				if(saldo == 0){
					cout << "Avviso: il conto e' vuoto, impossibile prelevare.\n";
				}else {
					cout << "Inserisci l'importo da prelevare: ";
                    cin >> importo;
                    if (importo <= 0) {
                        cout << "Errore: l'importo deve essere positivo.\n";
                    }else if (importo > saldo){
                    	cout << "Errore: fondi insufficienti.\n";
					}else {
						saldo -= importo;
						cout << "Prelievo effettuato.\nIl nuovo saldo e' di: " << saldo;
					}
				}
			break;
				
			case 4:
				cout << "Grazie per aver usato i nostri servizi.\nArrivederci!";
			break;
			
			default:
				cout << "l'opzione scelta non e' disponibile.\nRiprova!";
			break;
		}
	}while (scelta != 4);
	
return 0;
}