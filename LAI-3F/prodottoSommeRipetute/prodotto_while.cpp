#include <iostream>
using namespace std;

int main() {
	
    int x, y;
    int prodotto = 0;
    int contatore = 0;

    cout << "Dammi x --> ";
    cin >> x;
    cout << "Dammi y --> ";
    cin >> y;

    int limite = y;
    if (y < 0) {
        limite = -y;
    }

    while (contatore < limite) {
        prodotto += x;   
        contatore++;     
    }

    if (y < 0) {
        prodotto = -prodotto;
    }

    cout << "prodotto: " << prodotto << endl;

    return 0;
}

