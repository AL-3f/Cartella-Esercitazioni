#include <iostream>

using namespace std;

int main() {
	
	float x1,x2,x3,diff1,diff2;
	 
	 cout << " Ciao!Dammi 3 numeri e ti faro' una progressione aritmetica:";
	 cin >> x1 >> x2 >> x3;
	 
	 cout<<"x1=" << x1 << " x2=" << x2 << " x3=" << x3 <<endl; 
	 
	 	diff1 = x2 - x1 ;
	 	diff2 = x3 - x2 ;
	 
	 if (diff2 == diff1) {
	 	
		 cout << "sono in progressione aritmetica perche':" <<endl;
		 cout << "diff1=" << diff1 << " e diff2=" << diff2;
		 
		 return 0;
	 }
	 else {
	 	
		 cout << " non sono in progressione aritmetica perche':" <<endl;
		 cout << "diff1=" << diff1 << " e diff2=" << diff2;
		 
		 return 1;
	 }
	
	return 0;
}