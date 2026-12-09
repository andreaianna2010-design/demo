#include <iostream>
using namespace std;

void main() {

	int np, cont;
	double somma, peso;
	float media;
	int i = 0;
	somma = 0.0;
	cout << "inserisci numero di pesi: ";
	cin >> np;
		do {
			cout << "inserisci numero di pesi " << (i + 1);
			cin >> np;
			if (np <= 0) {
				cout << "inserisci un numero maggiore di 0: " << endl;
			}
		} while (np <= 0);

		
		cont = cont + 1;
		media = somma / np;

		cout << "la media dei pesi è: " << media << endl;


}