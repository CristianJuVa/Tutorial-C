// Shows the difference between each of a list of golf 
// scores and their average

#include <iostream>
const int MAX_NUMBER_SCORES = 10;
using namespace std;

void fillArray(int a[], int size, int& numberUsed);
//Precondition: size if the declared size of the array a.
//Postconditio: numberUsed is the number of values stored in a.
//a[0] through a[numberUsed - 1] have beed filled with
//nonnegative integers read from the keyboard

int main() {
	int score[MAX_NUMBER_SCORES], numberUsed;

	cout << "This program reads golf scores and shows\n"
	     << "how much each differs from the average.\n";

	cout << "Enter golf scores: \n";

	fillArray(score);
	
	return 0;
}


