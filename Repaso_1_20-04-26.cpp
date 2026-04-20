/*1. Programa que calcule el monto a pagar por una cantidad N de boletos de cine, considerando
que cada boleto cuesta 80 pesos El programa debe calcular el cambio a entregar al cliente a
partir de la cantidad entregada por este y el monto a pagar.
*/

#include <iostream>
using namespace std;

int boletos();

int main()
{
	int opc;
	cout << "----MENU DE REPASO----";
	cout << "\n1. Boletos\n2. Par_Impar\n3. Calificaciones\n4. Dos_num\n5. Promedio\n6. Multiplos\n";
	cin >> opc;

	switch (opc) {
	case 1: boletos(); break;
	default: cout << "Opcion incorrecta" << endl;
	}
	return 0;
}


int boletos() {
	int boleto = 80;
	int num_boleto;
	double pago, cambio;
	double tot_pagar;
	cout << "----MENU DE BOLETOS----" << endl;
	cout << "Precio unitario de boleto: $80.00" << endl;
	cout << "Cuantos boletos desea comprar? "; cin >> num_boleto;

	tot_pagar = boleto * num_boleto;
	cout << "Ingrese pago: $"; cin >> pago;

	if (pago < tot_pagar) {
		cout << "\nFondos insuficientes.";
	}
	else {
		cambio = pago - tot_pagar;
		cout << "\nDisfrute su pelicula!\nNum de boletos: " << num_boleto << endl; cout << "Cambio: $" << cambio;
	}
	return 0;
}