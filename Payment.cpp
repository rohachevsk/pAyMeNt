#include <iostream>
#include "Payment.h"
Payment::Payment(string name, string surname, string patronymic,
    int year, int percent, int tax,
    int daysWorked, int workingDaysInMonth)
    : name(name),
    surname(surname),
    patronymic(patronymic),
    year(year),
    percent(percent),
    tax(tax),
    daysWorked(daysWorked),
    workingDaysInMonth(workingDaysInMonth),
    grossSalary(0.0),      
    deductions(0.0)
{
    currentYear = 2025;
}

double Payment::calculatePercent()
{
	grossSalary = percent * daysWorked;
	return grossSalary; 
}

double Payment::calculateDeductions()
{
	double pensiya = grossSalary * 0.01;
	double incomeTax = grossSalary * 0.13;
	deductions = pensiya + incomeTax;
	return deductions;
}

double Payment::sumOnHands()
{
	return grossSalary - deductions;
}

int Payment::stazh()
{
	return currentYear - year;
}
