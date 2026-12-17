#include  <iostream>
using namespace std;

int main() {

//dichiarazione delle variabili
int n;
int fattoriale = 1;

cout << "Inserisci n --> ";
cin >> n;

for (int i=1; i<=n; i++) {

fattoriale = fattoriale * i;
}

cout << "Fattoriale: " << fattoriale;

return 0;
}



