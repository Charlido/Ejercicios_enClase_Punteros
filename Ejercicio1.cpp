#include <iostream>
using namespace std;

int main() {
	int num = 10;// Declaramos la variable entera

	int* puntero = &num;//Asignamos la dirección al puntero

	cout << "Direccion del puntero: " << puntero<<endl; //Mostramos la dirección que guardo el puntero

	cout << "Valor del puntero: " << *puntero << endl; //Mostramos el valor que tiene el puntero guardado

	return 0;
}

