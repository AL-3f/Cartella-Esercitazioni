#include <iostream>
using namespace std;

int main() {
    const int MAX_TENT = 5;
    int somma = 0;       // Deve partire da 0
    int numero;
    int tentativi = 0;

    do {
        cout << "Inserisci un numero -> ";
        cin >> numero;

        somma += numero; // Aggiunge il numero alla somma totale
        tentativi++;     // Incrementa il contatore dei tentativi

    } while (somma < 100 && tentativi < MAX_TENT); // Continua finché entrambe sono vere

    // Stampa del risultato finale
    cout << "\nSomma finale: " << somma << endl;
    cout << "Tentativi utilizzati: " << tentativi << "/" << MAX_TENT << endl;

    if (somma >= 100) {
        cout << "Obiettivo raggiunto!" << endl;
    } else {
        cout << "Tentativi esauriti." << endl;
    }

    return 0;
}
