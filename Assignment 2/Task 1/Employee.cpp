#include "Employee.h"
Employee::Employee()
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = 0;
    name = "Unknown";
    designation = "Unknown";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}
Employee::Employee(int id, string n, string d,
                   int rate, int hours)
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = id;
    name = n;
    designation = d;
    hourlyPayRate = rate;
    numberOfHoursWorked = hours;
}
Employee::~Employee()
{
    cout << "Employee object destroyed." << endl;
}
void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}
void Employee::setName(string n)
{
    name = n;
}
void Employee::setDesignation(string d)
{
    designation = d;
}
void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = rate;
}
void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = hours;
}
int Employee::getEmployeeId() const
{
    return EmployeeId;
}
string Employee::getName() const
{
    return name;
}
string Employee::getDesignation() const
{
    return designation;
}
int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}
int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}
int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;

    return 0;
}
int Employee::calculateWeeklySalary() const
{
    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    int overtimeHours = calculateOverTime();

    return (regularHours * hourlyPayRate) +
           (overtimeHours * hourlyPayRate * 1.5);
}
int Employee::calculateMonthlySalary() const
{
    return calculateWeeklySalary() * 4;
}
