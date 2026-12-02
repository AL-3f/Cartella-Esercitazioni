#include <iostream>

using namespace std;

int main(){
	
int voto;

cout<<"Ciao! dimmi il tuo voto -> ";
cin>>voto;

cout<< ( (voto >= 6)? "Promosso :)":"Bocciato :(") << endl;

return 0;
}