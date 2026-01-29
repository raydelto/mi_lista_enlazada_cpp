#include "Lista.h"
#include <iostream>

int main()
{
	Lista lista;
	Elemento cancion1("Cancion1");
	Elemento cancion2("Cancion2");
	Elemento cancion3("Cancion3");
	lista.agregar(&cancion1);
	lista.agregar(&cancion2);
	lista.agregar(&cancion3);

	Elemento* i = lista.getPrimer();

	while(i) // Mientras i sea distinto de nulo
	{
		std::cout << i->getNombre() << std::endl;
		i = i->getSiguiente();
	}

}

