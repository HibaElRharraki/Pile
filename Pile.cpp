#include <iostream>
#include "Stack.h"
int main()
{
	//Pile des entiers
	cout << "Pile des entiers" << endl;
	Stack<int> pileInt(5);
	for (int i = 0; i < 5; ++i) {
		int valeur;
		cout << "Entier " << i + 1 << ": ";
		cin >> valeur;
		pileInt.push(valeur);
	}
	pileInt.afficher();
	cout << "Element au sommet : " << pileInt.top() << endl;
	//Pile des chaines de caracteres
	cout << "Pile des chaines de caracteres" << endl;
	Stack<std::string> pileString(4);
	pileString.push("!");
	pileString.push("monde");
	pileString.push("le");
	pileString.push("Bonjour");
	
	pileString.afficher();
}