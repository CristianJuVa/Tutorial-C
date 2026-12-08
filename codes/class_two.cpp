// It has one additional member function: input

#include <iostream>
using namespace std;

class DayOfYear{
public:
	void input();
	void output();
	int month;
	int day;
};

int main() {
	DayOfYear today;
	
	today.input();
	cout << "La fehca de hoy es: \n";
	today.output();
	return 0;
}

void DayOfYear::input(){
	cout << "Ingresa la fecha del día de hoy: \n";
	cout << "Ingresa el mes en formato número: ";
	cin  >> month;
	cout << "Ingresa el día de hoy: \n";
	cin >> day;
}


void DayOfYear::output(){
	cout << "Mes: "   << month 
	     << "/ day: " << day << endl;
}

