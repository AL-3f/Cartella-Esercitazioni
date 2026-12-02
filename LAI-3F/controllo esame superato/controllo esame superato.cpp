#include <iostream>

using namespace std;

int main() {

float voto_esame;
string nome_esame;

cout<<"che materia hai portato all'esame?"<<endl;;
cin>>nome_esame;

cout<<"quanto hai preso?"<<endl;
cin>>voto_esame;

if (voto_esame <= 5) {

cout<<"l'esame di " <<nome_esame<<" non e' stato superato, mi dispiace!";

}

else if (voto_esame>=6) {

cout<<"hai superato correttamente l'esame di:"<<nome_esame<<endl;

}
return 0;
}