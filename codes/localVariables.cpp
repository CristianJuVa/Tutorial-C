//Computes the averahe yield on an experimental pea growing patch.
#include <iostream>
using namespace std;

//funtion declaration
double estTotal(int minPeas, int maxPeas, int podCount);
//Returns an estimate of the total number of peas harvested
//poCount is the number of pods
//The formal parameters minPeas and maxPeas are the minimum 
//and maximum number of peas in a po.

int main() {
	int maxCount, minCount, podCount;
	double averagePea, yield; // <------- averagePea es local a main
	
	cout << "Ingresa el número mínimo y máximo de peas en un pod: ";
	cin >> minCount >> maxCount;
	cout << "Ingresa el número de pods: ";
	cin >> podCount;
	cout << "Ingresa el peso promedio de un pea (en onzas): ";
	cin >> averagePea;

	yield = estTotal(minCount, maxCount, podCount) *  averagePea;

	cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(3);
	cout << "Min número de peas por pod = " << minCount << endl
	     << "Max número de peas por pod = " << maxCount << endl
	     << "Pod count = "                  << podCount << endl
	     << "Average pea weight = "
	     << averagePea << " ounces " 	<< endl
	     <<  "Estimated average yield = " << yield << " ounces "
	     << endl;

	     return 0;
}
//funtion definition that takex three arguments
double estTotal(int minPeas, int maxPeas, int podCount){
	double averagePea; // <------------- averagePea es local a la función *estTotal*

	averagePea = (maxPeas + minPeas)/2.0;


	return (podCount * averagePea);
}



