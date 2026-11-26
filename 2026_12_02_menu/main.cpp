#include <clocale>
#include <iostream>

#include "menu.hpp"
#include "menu_func.hpp"
#include "menu_items.hpp"

int main() {
	
	const Ilyutchik::MenuItem* current = &Ilyutchik::MAIN;
	do	{
		current = current->func(current);
	}	while (true);
	
	return 0;
}
