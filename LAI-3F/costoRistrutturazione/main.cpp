#include <iostream>
using namespace std;

int main() {
	
	//dichiarazione delle variabili costanti 
	const float costo_manodopera_mq = 15.50;
	const float costo_vernice_mq = 4.20;
	const float aliquota_iva = 0.22;
	const float soglia_sconto_mq = 100.0;
	const float percentuale_sconto = 0.10;
	
	//dichiarazione delle variabili non costanti
	float metri_quadri;
	
	//richieste in input 
	cout<<"Inserisci i metri quadri -> ";
	cin>>metri_quadri;
	
	//calcoli
	float imponibile = ( costo_manodopera_mq + costo_vernice_mq ) * metri_quadri;
	float sconto;
	
	//condizione
	if ( metri_quadri > soglia_sconto_mq ){
		
		sconto = imponibile * percentuale_sconto;
		imponibile -= sconto;
	}
	
	//calcolo IVA
	float importo_iva = imponibile * aliquota_iva;
	
	//totale
	float totale = imponibile + importo_iva;
	
	cout << "\n===============================" <<endl;
	cout << "             TOTALE            " <<endl;
	cout << "===============================" <<endl;
	cout << "Metri quadri: " << metri_quadri << endl;
	cout << "Imponibile: " << imponibile << " euro "<<endl;
	cout << "IVA (22%): " << importo_iva << " euro " << endl;
	cout << "------------------------------------" << endl;
	cout << "TOTALE DA PAGARE: " << totale << " euro" << endl;
	
	return 0;
}