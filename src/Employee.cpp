#include "Employee.h"

Employee::Employee(std::string name, double grossSalary, double tax)
{
    this -> name = name;
    this -> grossSalary = grossSalary;
    this -> tax = tax;
}

std::string Employee::getName()
{
    return name;
}

void Employee::setName(std::string name)
{
    this -> name = name;
}

double Employee::getGrossSalary()
{
    return grossSalary;
}

void Employee::setGrossSalary(double grossSalary)
{
    this -> grossSalary = grossSalary;
}

double Employee::getTax()
{
    return tax;
}

void Employee::setTax(double tax)
{
    this -> tax = tax;
}

double Employee::netSalary()
{
    return (grossSalary - tax);
}

void Employee::increaseSalary(double percentage)
{
    grossSalary += (percentage * grossSalary / 100.0);
}