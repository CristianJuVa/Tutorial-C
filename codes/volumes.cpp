//This program computes the volume of a sphere, a cylinder
//and a box. It does asking the user which volumen the user whishes
//


#include <iostream>
#include <memory>
using namespace std;

const double PI = 3.14; 
double calcVolumeBox(double height, double length, double width);
//This function computes the volume of a box
//It takes three formal parameters (dimentions of the box)

double volumeCylinder();


int main() {	
	double height, length, width, volume; 

	cout << "Ingresa las dimensiones de la caja: \n"
	     << "Height: ";
	cin  >> height;
	cout << "Length: ";
	cin  >> length;
	cout << "Width: ";
	cin  >> width; 

	volume = calcVolumeBox(height, length, width); // We cal the function that computes the box´s volume. 

	cout << "The volume of a box is: " << volume << endl; 
	
		return 0;
}


double calcVolumeBox(double height, double length, double width){
	double volume;

	volume = height * length * width;

	return (volume);
double volumeCylinder(double radius, double height);
}

double volumeCylinder(double radius, double height){
	double volume;

	volume = (4.0/3.0) * PI * (radius * radius * radius);

	return (volume);
}
