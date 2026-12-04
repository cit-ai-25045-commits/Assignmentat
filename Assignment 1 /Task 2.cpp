#include <iostream>
#include <string>
using namespace std;
class Employee
{
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    // Constructor with all parameters
    Employee(string n, int id, string dep, string pos)
    {
        name = n;
        idNumber = id;
        department = dep;
        position = pos;
    }
    // Constructor with name and ID
    Employee(string n, int id)
    {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }
    // Default Constructor
    Employee()
    {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }
  
    void setName(string n)
    {
        name = n;
    }
    void setIdNumber(int id)
    {
        idNumber = id;
    }
    void setDepartment(string dep)
    {
        department = dep;
    }
    void setPosition(string pos)
    {
        position = pos;
    }
    // Accessor Functions
    string getName() const
    {
        return name;
    }
    int getIdNumber() const
    {
        return idNumber;
    }
    string getDepartment() const
    {
        return department;
    }
    string getPosition() const
    {
        return position;
    }
};
int main()
{
    Employee e1("Susan Meyers", 47899,
                "Accounting", "Vice President");

    Employee e2("Mark Jones", 39119,
                "IT", "Programmer");

    Employee e3("Jay Rogers", 81447,
                "Manufacturing", "Engineer");

    Employee e4("Lionel Messi", 52362,
                "HR", "Manager");

    Employee e5("Roger Federer", 54124,
                "Finance", "Auditor");

    Employee employees[] = {e1, e2, e3, e4, e5};

    cout << "Employee Information\n\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Name: "
             << employees[i].getName() << endl;

        cout << "ID Number: "
             << employees[i].getIdNumber() << endl;

        cout << "Department: "
             << employees[i].getDepartment() << endl;

        cout << "Position: "
             << employees[i].getPosition() << endl;

        cout << "----------------------\n";
    }
    return 0;
}
