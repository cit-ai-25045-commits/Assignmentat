#include <iostream>
#include <string>
using namespace std;
class Date
{
private:
    int month;
    int day;
    int year;
public:
    // Default Constructor
    Date()
    {
        month = 1;
        day = 1;
        year = 2000;
    }
    
    void setMonth(int m)
    {
        if (m >= 1 && m <= 12)
            month = m;
        else
            cout << "Invalid month!" << endl;
    }

    void setDay(int d)
    {
        if (d >= 1 && d <= 31)
            day = d;
        else
            cout << "Invalid day!" << endl;
    }

    void setYear(int y)
    {
        year = y;
    }
    // Print Date
    void print1()
    {
        cout << month << "/" << day << "/" << year << endl;
    }
    // Print Date: Month DD, YYYY
    void print2()
    {
        string months[] = {
            "January", "February", "March",
            "April", "May", "June",
            "July", "August", "September",
            "October", "November", "December"
        };

        cout << months[month - 1] << " "
             << day << ", " << year << endl;
    }
    // Print Date: DD Month YYYY
    void print3()
    {
        string months[] = {
            "January", "February", "March",
            "April", "May", "June",
            "July", "August", "September",
            "October", "November", "December"
        };

        cout << day << " "
             << months[month - 1] << " "
             << year << endl;
    }
};
int main(){
    Date d;
    int m, day, y;

    cout << "Enter month: ";
    cin >> m;

    cout << "Enter day: ";
    cin >> day;

    cout << "Enter year: ";
    cin >> y;

    d.setMonth(m);
    d.setDay(day);
    d.setYear(y);

    cout << "\nDate Formats:\n";

    d.print1();
    d.print2();
    d.print3();

    return 0;
}
