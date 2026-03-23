#pragma once
#include <string>

class Employee 
{
    std::string name;
    double grossSalary;
    double tax;

    public:
        Employee(std::string name, double grossSalary, double tax);

        std::string getName();

        void setName(std::string name);

        double getGrossSalary();

        void setGrossSalary(double grossSalary);

        double getTax();

        void setTax(double tax);

        double netSalary();

        void increaseSalary(double percentage);

};
