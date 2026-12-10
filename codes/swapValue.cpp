#include <iostream>
using namespace std;

void swap_value(int a, int b);

int main() {
	int x = 10;
	int y = 20;

	cout << "Antes de la llamada: x = " << x << ", y = " << y << endl;
	
	swap_value(x, y);

	cout << "Despues de la llamada: x = " << x << ", y = " << y << endl;
	
	return 0;
}

void swap_value(int a, int b){
	int temp = a;
	a = b;
	b = temp;

	cout << "Dentro de la función swap: a = " << a << ", b = " << b << endl;
}

