#include <iostream>
using namespace std;

//Function Declaration
void fillUp(int a[], int size);
//Precondition: size es el tamaño del arreglo a.
//Postcondition: El arreglo se llenará con size # de enteros
//from the keyboard.

int main() {
	int size;
	int score[size];
	fillUp(score, size);

	return 0;
}
void fillUp(int a[], int size){
	cout << "Ingresa " << size << " números: \n";
	for(int i = 0; i < size; i++){
		cin >> a[i];
		size--;
	}
	cout << "El último index del arreglo es " << size << endl;

}


