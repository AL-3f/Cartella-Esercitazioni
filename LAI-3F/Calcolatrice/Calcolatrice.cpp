#include <iostream>
 using namespace std;
 
 int main(){
 	
 	char risposta; 
    float num1, num2;
 	
 	cout<<"Ciao! che operazione vuoi fare tra (+,-,*,/)?"<<endl;
 	cin>>risposta;
 	
 	if (risposta=='+'){
 		
 		cout<<"Ok! dammi il primo numero:"<<endl;
 		cin>>num1;
 		
		 cout<<"ora dammi il secondo numero:"<<endl;
 		cin>>num2;
 		
 		cout<<"il risultato della somma e':"<<num1+num2<<endl;
	 }
	 
	 else if(risposta=='-'){
 		
 		cout<<"Ok! dammi il primo numero:"<<endl;
 		cin>>num1;
 		
 		cout<<"ora dammi il secondo numero:"<<endl;
 		cin>>num2;
 		
 		cout<<"il risultato della differenza e':"<<num1-num2<<endl;
 	}
	 
	 else if(risposta=='*'){
	 	
	 	cout<<"Ok! dammi il primo numero:"<<endl;
 		cin>>num1;
 		
		 cout<<"ora dammi il secondo numero:"<<endl;
 		cin>>num2;
 		
 		cout<<"il risultato del prodotto e':"<<num1*num2<<endl;
	 }
	 else if(risposta=='/'){
	 	
	 	cout<<"Ok! dammi il primo numero:"<<endl;
 		cin>>num1;
 		
		 cout<<"ora dammi il secondo numero:"<<endl;
 		cin>>num2;
 		if(num2==0){
 			cout<<"Il divisore non puo' essere nullo" << endl;
 			return 0;
		 }
 		else{
		 
 		cout<<"il risultato del quoziente e':"<<num1/num2;
 		
 		}
 		
    }
    else {
       
        cout << "Operatore non valido" << endl;
 }
 return 0;
}
