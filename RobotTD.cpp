#include <iostream>
#include <string>
using namespace std;

class Robot {
	private:
		string nom;
		int energie;
		bool enMarche;
	
	public:
		Robot(string n, int e) {
			nom = n;
			energie = e;
			enMarche = false;
		}
	void afficher()	const {
		cout << "Robot:"<<
	nom <<'\n';
		
}
 void avancer() {
 	if(energie>=10) {
 		energie-=10;
 		enMarche=true;
 		cout<<nom<<"avance.Energie:"<<energie <<"%\n";
	 } else {
	 	cout<<"Batterie insuffisante.\n";
	 }
	 
 }
   void reculer(){
   	if (energie>=10) {
   		energie-= 10;
   		enMarche=true;
   		cout<<nom<<"recule.Energie:"<<energie<<"%\n";
   	 } else {
   	 	cout<<"Batterie insuffisante.\n";
   	 	
		}
	   }
	   
	   void arreter() {
	   		enMarche=false;
	   	  	cout<<nom <<"s'arrete"<<endl;
	   	
	   }
	   void recharger(int quantite) {
	   	  if (quantite<= 0) {
	   	  	 std::cout<<"Quantite invalide.\n";
	   	  	    return;
	   	  	    
			 }
			 if (quantite>=100-energie) {
			 	energie=100; 
			 } else{
			 	energie+=quantite;
			 	
			 }
			 std::cout<<nom<<nom<<" recharge.Energie:"<< energie <<"%\n";
			 
			 }
	   };
	   int main(){
	   	  Robot alpha("Alpha",100);
	   	  Robot beta("Beta",80);
	   	  Robot gamma("Gamma",5);
	   	  
	   	  
	   	  alpha.afficher();
	   	  beta.afficher();
	   	  gamma.afficher();
	   	  
	   	  alpha.avancer();
	   	  beta.reculer();
	   	  gamma.avancer();
	   	  alpha.arreter();
	   	  alpha.recharger(50);
	   	  
	   	    return 0;
	   }

