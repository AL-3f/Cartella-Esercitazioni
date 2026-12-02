#include <iostream>

using namespace std;

int main () {
	
	int num1,num2;
	
	cout << "Ciao! Dammi il primo numero: " << endl;
	cin >> num1;
	
	cout << "Ora dammi il secondo numero: " << endl;
	cin >> num2;
	
	if ( num2 == 0 ){
		
		cout << "Impossibile dividere per 0!";
		return 1;
		
	}
	else if ( num1 % num2 == 0 ){
		
		cout << "il primo numero e' multiplo del secondo.";
		return 0;
		
	}
	else {
		
		cout << "il primo numero non e' multiplo del secondo.";
		return 1;
		
	}
	return 0;
}