//Determina el numero total de green-necked vulture edds
//counted by all conservations in the conservation district.

#include <iostream>
using namespace std;

int getOneTotal();
//Precondición: El usuario ingresa una lista de conteo de huevos
//al final de la lista agrega un número negativo
//Postcondition: Regresa un número que es igual a la suma de la cuenta 
//de los huevos

int main() {
	cout << "Este programa recopila los informes de los conservacionistas \n"
	     << "en el green-necked vulture.\n"
	     << "una lista del número. Cada número es la cuenta de\n"
	     << "los huevos observados en una"
	     << " green-necked vulture nest.\n"
	     << "Entonces este programa informa"
	     << " el número total de huevos.\n";
	
	int numberOfReports;
	cout << "Cuantos reportes de conservación están ahí? ";
	cin  >> numberOfReports;

	int gradTotal = 0, subtotal, count;

	for(count = 1; count <= numberOfReports; count++){
		cout << endl << "Ingresa el reporte de "
		     << "número de conservacionistas " << count << endl;

		subtotal = getOneTotal(); //llamada de una función dentro del loop
		cout << "La cuenta total de conservacionistas "
		     << " numero " << count << " es "
		     << subtotal << endl;
		gradTotal += subtotal; 

	}
	return 0;
}

int getOneTotal(){
	int total;

	cout << "Ingresa el número de huevos en cada cesta.\n"
	     << "Ingresa un número negativo"
	     << " al final de la lista.\n";

	total = 0;

	int next;
	cin >> next;

	while(next >= 0){
		total += next;
		cin >> next;
	}
	return total;

}
