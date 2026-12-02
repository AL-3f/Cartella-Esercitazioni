#include <iostream>
#include <cmath>

using namespace std;

int main (){
	
	//dichiarazioni del primo modulo
	double guadagno,potenza,potenza_efficace,raggio_sicurezza;
	int raggio;
	char scelta;
	
	//dichiarazioni del secondo modulo
	double tariffa,supplemento,totale_preventivo,costo_manodopera;
	int ore;
	char quota,risposta;
	
	//Menù iniziale
	cout<<"*** GESTIONALE RADIOTECH ***"<<endl;
	cout<<"[1] Analisi Sicurezza Radio"<<endl;
	cout<<"[2] Calcolo Preventivo"<<endl;
	cout<<"============================"<<endl;
	cout<<"Inserisci scelta: ";
	cin>>scelta;
	cout<<"\n";
	
	//switch per la scelta
	switch(scelta){
		case '1':
			
			
			//inizio modulo 1
		    cout<<"... AVVIO MODULO 1: SICUREZZA RADIO"<<endl;
		    cout<<"Inserisci potenza (W): ";
		    cin>>potenza;
		    cout<<"Inserisci guadagno: ";
		    cin>>guadagno;
		
		    //calcoli
		    potenza_efficace=potenza*pow(guadagno,2);
		    raggio_sicurezza=sqrt(potenza_efficace/10.0);
		    raggio=round(raggio_sicurezza);
		
		    //risultati della prima scelta
		    cout<<"\nRisultati: "<<endl;
		    cout<<"Potenza efficace: "<<potenza_efficace<<endl;
		    cout<<"Raggio sicurezza esatto: "<<raggio_sicurezza<<" m"<<endl;
		    cout<<"Barriere necessarie: "<<raggio<<endl;
		break;
		
		case '2':
			
			
			//inizio modulo 2
			cout<<"... AVVIO MODULO 1: preventivo"<<endl;
			cout<<"Inserisci ore lavorative: ";
			cin>>ore;
			cout<<"\nLavoro in quota? (S/N): ";
			cin>>risposta;
			
			//calcoli
			supplemento=0;
			if (risposta == 'S' || risposta =='s'){
				supplemento = 150;
			}
			
			if (ore <= 5) {
            tariffa = 50;
            } else if (ore <= 10) {
            tariffa = 45;
            } else {
            tariffa = 40;
            }
			costo_manodopera=ore*tariffa;
			totale_preventivo=costo_manodopera + supplemento;
			
			//risultati della seconda scelta
			cout<<"\nRisultati:"<<endl;
			cout<<"Costo manodopera (45 EUR/h): "<<costo_manodopera<<" EUR"<<endl;
			cout<<"Supplemento quota: "<<supplemento<<" EUR"<<endl;
			cout<<"TOTALE PREVENTIVO: "<<totale_preventivo<<" EUR"<<endl;
			
		break;
		
		default:
		    cout<<"Opzione non valida!"<<endl;
		break;
	}
	return 0;
}