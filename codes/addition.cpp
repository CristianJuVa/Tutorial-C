#include <iostream>
using namespace std;

int addition(int a, int b){
	int result;

	result = a + b;

	return result;
}

int main() {
	int variable_result;
	int var1 = 5, var2 = 3;

	variable_result = addition(var1, var2);

	cout << "El resultado es " << variable_result << endl;
	return 0;
}


