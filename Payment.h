#pragma once
#include <iostream>
#include <cstring>
using namespace std;
class Payment
{
	string name,surname , patronymic;
	int salary;
	int year;
	int percent;
	int tax;
	int daysWorked;
	int workingDaysInMonth;
	double grossSalary;
	double deductions;
	int currentYear = 2025;
public:
	Payment(string name, string surname, string patronymic, int year, int percent, int tax, int daysWorked, int workingDaysInMonth);
	double calculatePercent();
	double calculateDeductions();
	double sumOnHands();
	int stazh();
};

