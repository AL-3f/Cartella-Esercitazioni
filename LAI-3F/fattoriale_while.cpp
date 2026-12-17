#include <iostream>
using namespace std;
int main() {

int n;
int fattoriale = 1;
int i = 1;

cout << "Inserisci n --> ";
cin >> n;

while (i <= n) {

fattoriale = fattoriale * i;
i++;
}

cout << "fattoriale: " << fattoriale;

return 0;
}
