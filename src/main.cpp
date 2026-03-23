#include <iostream>
#include <string>
#include "../include/Employee.h"

int main()
{
	std::string name;
	double grossSalary;
	double tax;
	double percentage;

	std::cout << "Name: ";
	std::getline(std::cin , name);

	std::cout << "Gross Salary: ";
	std::cin >> grossSalary;

	std::cout << "Tax: ";
	std::cin >> tax;

	Employee *employee = new Employee(name, grossSalary, tax);

	std::cout << "Employee: "<< employee -> getName() << " $ " << employee -> netSalary() << "\n"<< std::endl;

	std::cout << "Which percentage to increase salary? ";

	std::cin >> percentage;

	employee -> increaseSalary(percentage);

	std::cout << "Update data: "<< employee -> getName() << " $ " << employee -> netSalary() << "\n"<< std::endl;

	return 0;
}