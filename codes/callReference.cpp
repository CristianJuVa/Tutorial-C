//Program to demonstrate call-by-reference parameters.
#include <iostream>
using namespace std;

void getNumbers(int& input1, int& input2);
//Reads two integers from the keyboard.


void swapValues(int& variable1, int& variable2);
//Interchanges the varlues of variable1 and variable2


void showResults(int& output1, int& output2);
//Shows the values of variable1 and variable2, in that order.


int main() {
	int firstNum = 0, secondNum = 0;

	getNumbers(firstNum, secondNum);
	swapValues(firstNum, secondNum);
	showResults(firstNum, secondNum);
	
	return 0;
}


void getNumbers(int& input1, int& input2){
	cout << "Ingresa 2 enteros: ";
	cin  >> input1
	     >> input2;
}

void swapValues(int& variable1, int& variable2){
	int temp;
	temp = variable1;
	variable1 = variable2;
	variable2 = temp;
}

void showResults(int& output1, int& output2){
	cout << "Los números en orden inverso son: "
	     << output1 << " " << output2 << endl;
}
