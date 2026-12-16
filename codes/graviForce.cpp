//This programs computes the attractive foce between two boddies with masses m1 and m2 separated by a distance d
//

#include <iostream>
using namespace std;

const double G = 6.673e-8; //*10^8 (cm^3/g*s^2) Universal gravitational constant

double force(double m1, double m2, double d);

int main() {
	double m1, m2, d;
	
	cout << "Ingresa m1: ";
	cin  >> m1;

	cout << "Ingresa m2: ";
	cin  >> m2;

	cout << "Ingresa la distancia d: ";
	cin  >> d;
	
	return 0;
}
double force(double m1, double m2, double d){
	double force;

	force = (G * m1 * m2) / d*d; 

	return(force);

}
