//Computes the area of a circle and the volume
//Uses the same radius for both calculations
#include <cmath>
#include <iostream>
using namespace std;

const double PI = 3.14159;

double area(double radius);
//Regresa el área del círculo dado el radio
double volume(double radius);
//Regresa el volúmen de una esfera dado el mismo radio

int main() {
	double radiusOfBoth, areaCircle, volumeSphere;

	cout << "Ingresa el rádio: \n";
	cin  >> radiusOfBoth;

	//Se realiza la llamada a las funciones para 
	//realizar los calculos
	areaCircle = area(radiusOfBoth);
	volumeSphere = volume(radiusOfBoth);
	
	cout << "Radio = " << radiusOfBoth << "\n"
	     << "Área del círculo = " << areaCircle << endl 
	     << "Volúmen de la esfera = " << volumeSphere << "m^3\n";
	
	return 0;
}

double area(double radius){
	
	return (PI * pow(radius, 2));
}

double volume(double radius){
	return ( (4.0/3.0) * PI * pow(radius, 3));
}

