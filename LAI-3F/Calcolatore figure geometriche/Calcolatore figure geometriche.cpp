#include <iostream>

#include <cmath>

using namespace std;

int main() {
	
	//quadrato//
	string risposta,quadrato="quadrato";
	float lato_q, area_q, perimetro_q;
	
	//triangolo//
	string  triangolo="triangolo";
	float base_t, altezza_t, lato_t, perimetro_t ,area_t;
	
	//cerchio//
	string cerchio="cerchio";
	const float p_greco= 3.14;
	float raggio_c,circonferenza_c,area_c;
	
	//rettangolo//
	string rettangolo="rettangolo";
	float base_r,altezza_r,perimetro_r,area_r;
	
	cout<<"ciao,cosa vuoi calcolare tra il quadrato,il triangolo,il cerchio e il rettangolo?"<<endl;
	cin>>risposta;
	
	if (risposta=="quadrato"){
	cout<<"Ciao! dammi la lunghezza del lato:"<<endl;
	cin>>lato_q;
	
	perimetro_q=lato_q*4;
	area_q=lato_q*lato_q;
	
	cout<<"il perimetro del quadrato e':"<<perimetro_q<<endl;
	cout<<"l'area del quadrato e':"<<area_q<<endl;
	}
	
	else if(risposta=="triangolo"){
		
		cout<<"Ciao! dammi la base del tuo triangolo:"<<endl;
		cin>>base_t;
		
		cout<<"ora dammi l'altezza:"<<endl;
		cin>>altezza_t;
		
		cout<<"ora dammi l'ultimo lato:"<<endl;
		cin>>lato_t;
		
		perimetro_t=base_t + altezza_t + lato_t;
		area_t=base_t * altezza_t / 2;
		
		cout<<"il perimetro del triangolo e':"<<perimetro_t<<endl;
		cout<<"l'area del triangolo e':"<<area_t<<endl;
	}
	
	else if (risposta=="cerchio"){
		cout<<"Ciao! Dammi il raggio del cerchio:" << endl;
		cin>>raggio_c;
		
		circonferenza_c = 2 * p_greco * raggio_c;
		area_c = p_greco * (raggio_c * raggio_c);
		
		cout << "La circonferenza del cerchio e': " << circonferenza_c << endl;
		cout << "L'area del cerchio e': " << area_c << endl;
   	}
   	
   	else if(risposta=="rettangolo"){
   		cout<<"Ciao! dammi la base del rettangolo:"<<endl;
   		cin>>base_r;
   		
   		cout<<"ora dammi l'altezza:"<<endl;
   		cin>>altezza_r;
   		
   		perimetro_r=2 * (base_r + altezza_r);
   		area_r=base_r + altezza_r;
   		
   		cout<<"il perimetro del rettangolo e':"<<perimetro_r<<endl;
   		cout<<"l'area del rettangolo e':"<<area_r;
   		
	   }
	   else {
	   	cout<<"questa figura non e' ancora disponibile!"<<endl;
	   }
   	
	return 0;
}