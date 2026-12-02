#include <iostream>

using namespace std;

int main (){
	
	int giorno;
	string risposta;
	
	cout<<"Ciao! dammi il giorno --> ";
	cin>>giorno;
	
	switch(giorno){
		
		case 1:
		   risposta = " Lunedi' ";
		break;
		case 2:
		   risposta = " Martedi' ";
		break;
		case 3:
		   risposta = " Mercoledi' ";
		break;
		case 4:
		   risposta = " Giovedi' ";
		break;
		case 5:
		   risposta = " Venerdi' ";
		break;
		case 6:
		   risposta = " Sabato ";
		break;
		case 7:
		   risposta = " Domenica ";
		break;
		default: risposta = "Giorno non valido";		
	}
	cout << "Il giorno e': " << risposta << endl;
	
return 0;	
}
