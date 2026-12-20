#include <iostream>
#include <cstring>

using namespace std;

int main() {
	char miMensage[] = "abc";
	
	cout << "El array tiene: " << strlen(miMensage) << endl;
	
	for(int i = 0; i < 4 ; i++){
		cout << miMensage[i];
	
	}

	return 0;
}


