#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
	
	//Dichiarazione delle variabili
	string codiceCliente;
	float pesoPacco,distanza,tariffaBase,costoPeso;
	char zonaDestinazione;
	
	do{
		
		cout << "Inserisci codice cliente -> ";
		cin >> codiceCliente;
		if (codiceCliente.length() != 5){
			
			cout<<"Errore:il codice cliente deve essere lungo 5!";
		}
		
	}while (codiceCliente.length() != 5);
	
	cout<<"Inserisci il peso del pacco -> ";
	cin>>pesoPacco;
	
	cout<<"Inserisci la distanza ->";
	cin>>distanza;
	
	if(pesoPacco <= 0 && distanza <= 0 ){
		cout<<"Errore: il peso e la distanza devono essere positivi!";
	}
	
	do{
		
		cout<<"Inserisci la zona di destinazione ->";
		cin>>zonaDestinazione;
		zonaDestinazione = tolower(zonaDestinazione);
		
		if(zonaDestinazione != 'n' && zonaDestinazione != 'e'&& zonaDestinazione != 'i'){
			cout<<"Il valore non e' disponibile";
		}
	}while(zonaDestinazione != 'n' || zonaDestinazione != 'e' || zonaDestinazione != 'i');
	
    codiceCliente.at(0) = toupper(codiceCliente.at(0));
    codiceCliente.at(1) = toupper(codiceCliente.at(1));
    codiceCliente.at(2) = toupper(codiceCliente.at(2));
    codiceCliente.at(3) = toupper(codiceCliente.at(3));
    codiceCliente.at(4) = toupper(codiceCliente.at(4));

    switch(zonaDestinazione){
    	case 'n':
    		tariffaBase = 2.50;
    		
    	break;
    	case 'e':
    		tariffaBase = 6.80;
    		
    	break;
    	case 'i':
    		tariffaBase = 12.40;
    
    	break;
    	default:
		cout<<"Carattere non riconosciuto!";
    	return 1;
	}
	
	costoPeso = pesoPacco * tariffaBase;
	if (distanza > 1000){
		costoPeso=costoPeso*0.15;
	}else if (distanza >= 500){
		costoPeso=costoPeso*0.07;
	}else{
		cout<<"Nessuno sconto applicato!";
		
	}
	

return 0;

}
