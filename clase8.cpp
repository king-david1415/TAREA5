#include <iostream>
using namespace std;

main() {
	int edad=25,*p_edad;
	p_edad = &edad;
	
	cout<<"variable Edad: "<<edad<<endl;
	cout<< "puntero Edad: "<<*p_edad<<endl;
	
	cout<< "----cambiar valores----- "<<endl;	
	*p_edad=40;

	cout<<"variable Edad: "<<edad<<endl;
	cout<< "puntero Edad: "<<*p_edad<<endl;

	cout<< "----otros valores a p_edad----- "<<endl;	
	int edad2=100;
	p_edad=&edad2;
	edad=400;
	cout<<"variable Edad: "<<edad<<endl;
	cout<< "puntero Edad: "<<*p_edad<<endl;
	cout<<"variable edad2: "<<edad2<<endl;
	
	system ("pause");

}
