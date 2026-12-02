#include <iostream>
using namespace std;
int main(){
    //dichiarazione variabili
    float media_voti;
    int num_assenze;
    //lettura degli input
    cout<<"inserisci la tua media dei voti:  "<<endl;
    cin>>media_voti;
    cout<<"inserisci il numero delle assenza che hai fatto: "<<endl;
    cin>>num_assenze;
    //calcolo dell'esito
    if(num_assenze>=50){
        cout<<"bocciato per troppe assenze."<<endl;
    }else{
        if(media_voti<6){
            cout<<"bocciato per media insufficente."<<endl;
        }else{
            cout<<"promosso."<<endl;
        }
    }
    //calcolo del giudizio
    if(media_voti>=9.0){
        cout<<"giudizio: eccellente!"<<endl;
    }else if(media_voti>=7.5){
        cout<<"giudizio: buono"<<endl;
    }else if(media_voti>=6.0){
        cout<<"giudizio: sufficiente"<<endl;
    }else{
        cout<<"giudizio: insufficiente"<<endl;
    }
    //calcolo bonus merito
    if(media_voti>=9.0){
        cout<<"bonus merito assegnato. (0.5 punti)"<<endl;
    }else{
        cout<<"bonus merito non assegnato."<<endl;
    }
    
    if(num_assenze==0){
        cout<<"bonus presenze assegnato. (0.5 punti)"<<endl;
    }else{
        cout<<"bonus presenze non assegnato."<<endl;
    }
    return 0;
}