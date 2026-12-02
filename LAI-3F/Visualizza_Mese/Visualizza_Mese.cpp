#include <iostream>

using namespace std;

int main (){
	
int num;
string risp;

cout<<"Ciao! dammi il numero del tuo mese -> ";
cin>>num;

switch(num){
case 1 :
	risp="Il mese e' Gennaio";
	break;
case 2 :
	risp="Il mese e' Febbraio";
	break;
case 3 :
	risp="Il mese e' Marzo";
	break;	
case 4 :
	risp="Il mese e' Aprile";
	break;
case 5 :
	risp="Il mese e' Maggio";
	break;
case 6 :
	risp="Il mese e' Giugno";
	break;
case 7 :
	risp="Il mese e' Luglio";
	break;
case 8 :
	risp="Il mese e' Agosto";
	break;
case 9 :
	risp="Il mese e' Settembre";
	break;
case 10 :
	risp="Il mese e' Ottobre";
	break;
case 11 :
	risp="Il mese e' Novembre";
	break;
case 12 :
	risp="Il mese e' Dicembre";
	break;
default :
	risp="non hai inserito un valore valido";
}

cout << risp <<endl;
return 0;
}