#include <iostream>
using namespace std;
class Counter
{
private:
    int i;

public:
    // Default Constructor
    Counter()
    {
        i = 0;
    }
    // Parameterized Constructor
    Counter(int a_val)
    {
        i = a_val;
    }
    // Destructor
    ~Counter()
    {
        cout << "Object is destroyed" << endl;
    }
    // Set Counter
    void setCounter(int a_intgr)
    {
        i = a_intgr;
    }
    // Reset Counter
    void reset()
    {
        i = 0;
    }
    // Get Counter
    int getCounter() const
    {
        return i;
    }
    // Increment by 1
    void increment()
    {
        i++;
    }
    // Increment by given value
    void increment(int a_val)
    {
        i += a_val;
    }
    // Decrement by 1
    void decrement()
    {
        i--;
    }
    // Decrement by given value
    void decrement(int a_val)
    {
        i -= a_val;
    }
};
// Function to print numbers in a range
void printRange(int start, int end)
{
    cout << "\nNumbers in the range:\n";

    for (Counter c(start);
         c.getCounter() <= end;
         c.increment())
    {
        cout << c.getCounter() << " ";
    }
    cout << endl;
}
int main()
{
    int length, width;

    // Input rectangle dimensions
    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    // Print Rectangle
    cout << "\nRectangle:\n";

    for (Counter row; row.getCounter() < length;
         row.increment())
    {
        for (Counter col; col.getCounter() < width;
             col.increment())
        {
            cout << "* ";
        }
        cout << endl;
    }
    // Input range
    int start, end;

    cout << "\nEnter start of range: ";
    cin >> start;

    cout << "Enter end of range: ";
    cin >> end;

    // Call range function
    if (start <= end)
        printRange(start, end);
    else
        cout << "Invalid range!" << endl;
    return 0;
}
