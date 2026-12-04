//Programa para demostrar el tipo de estructura CDAccount
//
//
#include <ios>
#include <iostream>
using namespace std;
//Structura de un certificado de depósito bancario:
struct CDAccount{
	double balance = 100.00;
	double interestRate;
	int term; //months
};

//Declaración de una función
// Postcondición: El balance y la tasa de intere 
// son ingresadas por el usuario
void getData(CDAccount& theAccount);


int main() {
	CDAccount account;
	getData(account);

	double rateFraction, interest;
	rateFraction = account.interestRate / 100.0;
	interest = account.balance * rateFraction * (account.term / 12.0);
	account.balance = account.balance + interest;

	cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(2);

	cout << "Cuando tu cuenta de banco madue en "
	     << account.term << " meses,\n"
	     << "tendrá un balance de $"
	     << account.balance << endl;

	return 0;
}



//Definición de la función 
void getData(CDAccount& theAccount){
	cout << "Ingresa el balance de la cuenta: $";

	cin >> theAccount.balance;
	cout << "Ingresa la tasa de interes: ";
	cin >> theAccount.interestRate;
	cout << "Ingresa el número de meses\n"
	     << "(deben ser 12 o menos meses): ";
	cin >> theAccount.term;
}


