#include <iostream>

using namespace std;

int main (){
	
	float prezzo_base = 0.0, totale_provvisorio, prezzo_finale;
	int scelta, num_porzioni;
	string risposta;
	
	cout << "Ciao! ti do il menu?(si/no)"<<endl;
	cin >> risposta;
	
	if (risposta == "si"){
		
		cout << "ecco il menu:" << endl;
		cout << "1. Menu Hamburger (12.00 euro)" << endl;
		cout << "2. Menu Pizza (10.00 euro)" << endl;
		cout << "3. Menu Insalata (8.00 euro)" << endl;
		cout << "4. Menu Speciale dello Chef (15.00 euro)" << endl;
		
	} else {
		cout << "Ok, mi scusi per il disturbo!" << endl;
		return 0;
	}
	
	cout << "digita il menu che vuoi scegliere ->";
	cin >> scelta;
	
	switch (scelta){
		
		case 1 :
			scelta = 'Menu Hamburger (12.00)';
			prezzo_base = 12.00;
		break;
		case 2 :
			scelta = 'Menu Pizza (10.00)';
			prezzo_base = 10.00;
		break;
		case 3 :
			scelta = 'Menu Insalata (8.00)';
			prezzo_base = 8.00;
		break;
		case 4 :
			scelta = 'Menu Speciale dello Chef (15.00)';
			prezzo_base = 15.00;
		break;
		default: 'Il menu digitato non e piu disponibile';
		return 1;
	}
	
	cout<<"Quante porzioni vuole ordinare?"<<endl;
	cin>>num_porzioni;
	
	totale_provvisorio=prezzo_base*num_porzioni;
	
	prezzo_finale = (totale_provvisorio> 30.0)? (totale_provvisorio*0.90) : totale_provvisorio;
	
	cout<<"il prezzo finale e' di " << prezzo_finale << " euro." <<endl;
	
	cout << (totale_provvisorio > 30.0? "Sconto 10% applicato" : "Nessuno sconto applicato") << endl;
	
	cout<<"Grazie per essere passato a trovarci!"<<endl;
	
	return 0;
}