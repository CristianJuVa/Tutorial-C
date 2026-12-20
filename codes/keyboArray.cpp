#include <iostream>
using namespace std;

int main() {
	int array[20];
	
	cout << "Ingresa 20 números para llenar el arreglo: " << endl;
	for(int i = 0; i < 20 ;i++){
		cin >> array[i];
		//cout << array[i] << "\t";
	}
	for(int i = 0; i < 20 ;i++){
		//cin >> array[i];
		cout << array[i] << "\t";
	}
	cout << endl;
	return 0;
}


