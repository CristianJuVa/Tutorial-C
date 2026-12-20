#include <iostream>
using namespace std;

void fillUp(int a[], int size);
//Pre-condición: size es el tamaño declarado del arreglo a
//El usuario escribe size enteros
//Postcondition: El arreglo se llena con size enteros del teclado


int main() {
	int size = 5;
	int a[size];
	int time[10];

	fillUp(a, size); //<<--- we´re giving the address of the 1st element of the array
	fillUp(time, 6);

	return 0;
}

void fillUp(int a[], int size){
	cout << "Ingresa " << size << "números: \n";

	for(int i = 0; i < size; i++){
		cin >> a[i];	
	}
	size--;

	cout << "El último index del array es: " << size << endl;
}
