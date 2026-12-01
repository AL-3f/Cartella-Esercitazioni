#include <iostream>
using namespace std;

int main(){
	
	int numero1,numero2,numero3,numero4,numero5;
	int somma = 0;
	int tentativi = 5 ;
	
	do{
		cout<<"Inserisci Numero (1) -> ";
		cin>>numero1;
		cout<<"Inserisci Numero (2) -> ";
		cin>>numero2;
		cout<<"Inserisci Numero (3) -> ";
		cin>>numero3;
		cout<<"Inserisci Numero (4) -> ";
		cin>>numero4;
		cout<<"Inserisci Numero (5) -> ";
		cin>>numero5;
		
		somma =numero1 + numero2 + numero3 + numero4 + numero5;
		tentativi -= 1;
		
		if(somma >= 100){
			cout<<"La somma e' maggiore o uguale a 100";
			return 1;
		}
		
		cout<<"La somma e' minore di 100"<<endl;
		cout<<"Hai ancora: " << tentativi << " tentativi"<<endl;
		 
	}while(somma != 0);
	
return 0;	
}
