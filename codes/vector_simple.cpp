#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> vector_1(10);
	
	for(unsigned i = 0; i < vector_1.size(); i++){
		vector_1[i] = i;
		cout << vector_1[i] << "\t";
	}
	cout << endl;
	return 0;
}


