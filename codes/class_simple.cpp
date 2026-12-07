//Progama para demostrar como funciona una clase
//
#include <iostream>
using namespace std;
class DayOfYear{
public:
	void output();
	int month;
	int day;
};

int main() {
	DayOfYear today, birthday;

	cout << "Ingrese la fecha de hoy:\n";
	cout << "Ingrese el mes como un número: ";
	cin  >> today.month;
	cout << "Ingrese el día del mes: ";
	cin  >> today.day;

	cout << "Ingresa tu cumpleaños:\n";
	cout << "Ingresa el mes como un número: ";
	cin  >> birthday.month;
	cout << "Ingresa el día de tu cumpleaños: ";
	cin  >> birthday.day;

	cout << "La fecha de hoy es ";
	today.output();
	cout << "Tu cumpleaños es ";
	birthday.output();

	if(today.month == birthday.month && today.day == birthday.day){
		cout << "Feliz cumpleaños!\n";
	}
	else {
		cout << "Feliz no cumpleaños!\n";
	}

	return 0;
}

void DayOfYear::output(){
	cout << "month = " << month
	     << ", day = " << day << endl;
}


