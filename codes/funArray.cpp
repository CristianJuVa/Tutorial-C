//Illustrates the use of an indexed variable as an 
//argument. 
//Adds 5 to each employee's allowed number of vacation days.

const int NUMBER_OF_EMPLOYEES = 3;

int adjustDays(int oldDays);
//Returns oldDays plus 5.


#include <iostream>
using namespace std;


int main() {
	int vacation[NUMBER_OF_EMPLOYEES];
	int number;
	
	cout << "Ingresa el número de días de vacaciones del empleado 1 " << " al empleado " << NUMBER_OF_EMPLOYEES << ":\n";

	for(number = 1; number < NUMBER_OF_EMPLOYEES; number++){
		cin >> vacation[number - 1];
	}
	
	//funtion to add 5 days to each employee
	for(number = 0; number < NUMBER_OF_EMPLOYEES; number++){
		vacation[number] = adjustDays(vacation[number]);
		
	}

	cout << "El número de vacacones de cada empleado:\n";

	for(number = 0; number < NUMBER_OF_EMPLOYEES; number++){
		cout << "Empleado #" << number << " tiene " << vacation[number - 1] << endl;
	}

	return 0;

}


int adjustDays(int oldDays){

	return (oldDays + 5);
}
