#include <cstdlib>
#include <iostream>

#include "menu_items.hpp"
#include "menu_func.hpp"

const Ilyutchik::MenuItem* Ilyutchik::show_menu(const MenuItem* current) {
	std::cout << "привет" << std::endl;
	for (int i = 1; i < current->children_count; i++)	{	
		std::cout << current->children[i]->title << std::endl;
	}
	std::cout << current->children[0]->title << std::endl;
	std::cout << "Обучайка >> ";
	
	int user_input;
	std::cin >> user_input;
	std::cout << std::endl;
	
	return current->children[user_input];
}

const Ilyutchik::MenuItem* Ilyutchik::exit(const MenuItem* current) {
	std::exit(0);
}


const Ilyutchik::MenuItem* Ilyutchik::sum(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const Ilyutchik::MenuItem* Ilyutchik::substract(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const Ilyutchik::MenuItem* Ilyutchik::multiply(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const Ilyutchik::MenuItem* Ilyutchik::divide(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const Ilyutchik::MenuItem* Ilyutchik::diff(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const Ilyutchik::MenuItem* Ilyutchik::integral(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}

const Ilyutchik::MenuItem* Ilyutchik::go_back(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent->parent;

}
