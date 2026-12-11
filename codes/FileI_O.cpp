#include <fstream>
#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
	ifstream fin; //stream
	ofstream fout;

	fin.open("stuff1.dat"); 

	if(fin.fail()){
		cout << "Open filed!";
		exit(1);
	}
	
	int first, second, third, four, five;
	fin >> first >> second >> third >> four >> five;
	
	cout << "The five numbers of stuff.dat are: \n"
		<< first  <<" "
		<< second <<" "
		<< third  <<" "
		<< four   <<" "
		<< five   << endl;

	fout.open("stuff2.dat");
	if(fout.fail()){
		cout << "Open " << "fout failed";
		exit(1);
	}
	fin.close();
	fout.close();

	 return 0;
}


