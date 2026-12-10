//Reads three numbers from the file infile.dat, 
//sumes the numbers, and writes the sum to the file 
//outfile.dat

#include <fstream>
#include <iostream>
using namespace std;

int main() {
	ifstream inStream; //we declare the variable
	ofstream outStream; //other variable
	
	inStream.open("infile.dat"); //we use the method to open the file
	outStream.open("outfile.dat");

	int first, second, third;

	inStream >> first >> second >> third;
	outStream << "La suma de los primeros 3\n"
		  << "valores en el archivo infile.dat\n"
		  << "es " << (first + second + third)
		  << endl;
	inStream.close();
	outStream.close();

	return 0;

	inStream.close();
	outStream.close();
	;
}


