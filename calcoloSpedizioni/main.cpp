#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
	
	//Dichiarazione delle variabili
	string codiceCliente;
	float pesoPacco,distanza,tariffaBase,costoPeso;
	char zonaDestinazione;
	
	// 1. Controllo lunghezza codice cliente
	do{
		
		cout << "Inserisci codice cliente -> ";
		cin >> codiceCliente;
		if (codiceCliente.length() != 5){
			
			cout<<"Errore:il codice cliente deve essere lungo 5!";
		}
		
	}while (codiceCliente.length() != 5);
	
	//2. controllo peso pacco e distanza
	do{
		
	cout<<"Inserisci il peso del pacco -> ";
	cin>>pesoPacco;
	
	cout<<"Inserisci la distanza ->";
	cin>>distanza;
	
	if(pesoPacco <= 0 || distanza <= 0 ){
		cout<<"Errore: il peso e la distanza devono essere positivi!";
	}
	}while (pesoPacco <= 0 || distanza <= 0 );
	
	//3. controllo destinazione
	do{
		
		cout<<"Inserisci la zona di destinazione (N,E,I) -> ";
		cin>>zonaDestinazione;
		zonaDestinazione = tolower(zonaDestinazione);
		
		if(zonaDestinazione != 'n' && zonaDestinazione != 'e'&& zonaDestinazione != 'i'){
			cout<<"Il valore non e' disponibile";
		}
	}while(zonaDestinazione != 'n' && zonaDestinazione != 'e' && zonaDestinazione != 'i');

	//4.controllo se sono state inserite 5 caratteri
    codiceCliente.at(0) = toupper(codiceCliente.at(0));
    codiceCliente.at(1) = toupper(codiceCliente.at(1));
    codiceCliente.at(2) = toupper(codiceCliente.at(2));
    codiceCliente.at(3) = toupper(codiceCliente.at(3));
    codiceCliente.at(4) = toupper(codiceCliente.at(4));
    
    //5.controllo scelta destinazione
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
	
	double supplementoDistanza = 0.0;
	
	//6.controllo distanza
	if (distanza > 1000){
		supplementoDistanza = costoPeso*0.15;
	}else if (distanza >= 500){
		supplementoDistanza = costoPeso*0.07;
	}else{
		
		cout<<"Nessuno sconto applicato!"<<endl;
	}
	
	float totaleAccumulato = supplementoDistanza + costoPeso;
	
	bool isVip = false;
	float scontoVip = 0.0 ;
	
	//7.controllo VIP
	if(totaleAccumulato > 100 && codiceCliente.substr(0, 3) == "VIP"){
		
		scontoVip = totaleAccumulato * 0.10;
		isVip = true;
	}
	
	float totaleFinale = totaleAccumulato - scontoVip;
	
	cout<<"=============================================" << endl;
	cout<<"                    OUTPUT                   " << endl;
	cout<<"=============================================" << endl;
	cout<<"Codice Cliente: " << codiceCliente << endl;
	cout<<"Peso Pacco: " << pesoPacco << endl;
	cout<<"Distanza: " << distanza << endl;
	cout<<"tariffa Base: " << tariffaBase << endl;
	cout<<"Supplemento Distanza: " << supplementoDistanza << endl;
	cout << "Cliente Vip: " << boolalpha << isVip << endl;
	cout<<"Sconto Vip : " << boolalpha << scontoVip << endl;
	cout<<"Totale Finale: " << totaleFinale << endl;
	cout<<"=============================================";

return 0;
}
