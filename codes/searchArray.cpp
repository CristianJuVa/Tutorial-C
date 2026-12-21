#include <algorithm>
#include <iostream>
using namespace std;

const int DECLARED_SIZE = 20;

void fillArray(int a[], int size, int& numberUsed);
//Precondition: size is the declared size of the array a
//Postcondition: numberUsed is the number of values stored in a
//a[0] through a[numberUsed-1] have been filled with 
//nonnegative integers read from the keyboard

int search(const int a[], int numberUsed, int target);
//Precondition: numberUsed is <= the declared size of a
//Also a[0] through a[numberUsed - 1] have values
//Returns the first index such that a[index] == target
//provided ther is such an index; otherwise, returns -1

int main() {
	int arr[DECLARED_SIZE], listSize, target;

	fillArray(arr, DECLARED_SIZE, listSize); //
	
	return 0;
}

int search(const int a[], int numberUsed, int target){
	int index = 0;
	bool found = false;

	while ( (!found) && (index < numberUsed) ) {
		if (target == a[index]){
			found = true;
		}
		else{
			index++;
		}
	}
	if(found){
		return index;
	}
	else{
		return -1;
	}
	
}

void fillArray(int a[], int size, int& numberUsed){
	cout << "Ingresa " << size << " valores no negativos.\n"
	     << "Marca el final de la lista con un valor negativo.\n";

	int next, index = 0;
	cin >> index;

}
