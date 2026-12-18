#include <iostream>
#include <thread>
#include <chrono> 
using namespace std;

int main() {

 int durataTimer = 0;

do {

 cout << "Inserisci la durata del timer --> ";
 cin >> durataTimer;
} while (durataTimer <= 0); //ripete finchè il numero non è 0

 int metaTempo = durataTimer / 2;

while (durataTimer > 0) {

 cout << durataTimer;


if(durataTimer == metaTempo){

 cout << " Metà tempo!";
}

if(durataTimer <= 3){ 
 
 cout  << " <-- ATTENZIONE!";
}

 cout << endl;

 this_thread::sleep_for(chrono::seconds(1));

 durataTimer -= 1;

}

 cout << "TEMPO SCADUTO!" << endl;

return 0;
}
