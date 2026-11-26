#include <cstddef>
#include "menu.hpp"
#include "menu_func.hpp"
#include "menu_items.hpp"

const Ilyutchik::MenuItem Ilyutchik::GO_BACK =  {
	"0 - вернуться к выбору предметов...", Ilyutchik::go_back, &Ilyutchik::ALGEBRA
};
const Ilyutchik::MenuItem Ilyutchik::GO_BACK_TO_MENU = {
	"0 - вернуться в главное меню...", Ilyutchik::go_back, &Ilyutchik::STUDY
};

const Ilyutchik::MenuItem Ilyutchik::SUM = {
	"1 - хочу научиться складывать", Ilyutchik::sum, &Ilyutchik::ALGEBRA
};
const Ilyutchik::MenuItem Ilyutchik::SUBSTRACT = {
	"2 - хочу научиться вычитать", Ilyutchik::substract, &Ilyutchik::ALGEBRA
};
const Ilyutchik::MenuItem Ilyutchik::MULTIPLY = {
	"3 - хочу научиться умножать", Ilyutchik::multiply, &Ilyutchik::ALGEBRA
};
const Ilyutchik::MenuItem Ilyutchik::DIVIDE = {
	"4 - хочу научиться делить", Ilyutchik::divide, &Ilyutchik::ALGEBRA
};

namespace {
	const Ilyutchik::MenuItem* const algebra_children[]  =  {
		&Ilyutchik::GO_BACK,
		&Ilyutchik::SUM,
		&Ilyutchik::SUBSTRACT,
		&Ilyutchik::MULTIPLY,
		&Ilyutchik::DIVIDE
	};
	const int algebra_size = sizeof(algebra_children) / sizeof(algebra_children[0]);
}

const Ilyutchik::MenuItem Ilyutchik::DIFF = {
	"1 - хочу изучить дифференциальное исчисление", Ilyutchik::diff, &Ilyutchik::MATH_ANALYSIS
};
const Ilyutchik::MenuItem Ilyutchik::INTEGRAL = {
	"2 - хочу изучить интегральное исчисление", Ilyutchik::integral, &Ilyutchik::MATH_ANALYSIS
};

namespace {
	const Ilyutchik::MenuItem* const math_analysis_children[] =  {
		&Ilyutchik::GO_BACK,
		&Ilyutchik::DIFF,
		&Ilyutchik::INTEGRAL
	};
	const int math_analysis_size = sizeof(math_analysis_children) / sizeof(math_analysis_children[0]);
}

const Ilyutchik::MenuItem Ilyutchik::ALGEBRA = {
	"1 - хочу изучать алгебру", Ilyutchik::show_menu, &Ilyutchik::STUDY, algebra_children, algebra_size
};
const Ilyutchik::MenuItem Ilyutchik::MATH_ANALYSIS = {
	"2 - хочу изучать математический анализ", Ilyutchik::show_menu, &Ilyutchik::STUDY, math_analysis_children, math_analysis_size
};

namespace {
	const Ilyutchik::MenuItem* const study_children[] = {
		&Ilyutchik::GO_BACK_TO_MENU,
		&Ilyutchik::ALGEBRA,
		&Ilyutchik::MATH_ANALYSIS
	};
	const int study_size = sizeof(study_children) / sizeof(study_children[0]);
}

const Ilyutchik::MenuItem Ilyutchik::STUDY = {
	"1 - хочу учиться математике", Ilyutchik::show_menu, &Ilyutchik::MAIN, study_children, study_size
};
const Ilyutchik::MenuItem Ilyutchik::EXIT = {
	"0 - я лучше пойду...", Ilyutchik::exit, &Ilyutchik::MAIN
};

namespace {
	const Ilyutchik::MenuItem* const main_children[] = {
		&Ilyutchik::EXIT,
		&Ilyutchik::STUDY
	};
	const int main_size = sizeof(main_children) / sizeof(main_children[0]);
}

const Ilyutchik::MenuItem Ilyutchik::MAIN = {
	nullptr, Ilyutchik::show_menu, nullptr, main_children, main_size
};
