#include <iostream>
#include "Box.h"
using namespace std;

void sortArray(Box* boxArray, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (boxArray[j].getVolume() >
                boxArray[j + 1].getVolume())
            {
                Box temp = boxArray[j];

                boxArray[j] = boxArray[j + 1];

                boxArray[j + 1] = temp;
            }
        }
    }
}
int main()
{
    int size;

    cout << "Enter number of boxes: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid size!" << endl;
        return 0;
    }
    Box* boxArray = new Box[size];

    for (int i = 0; i < size; i++)
    {
        int l, w, h;

        cout << "\nEnter Box " << i + 1
             << " length: ";
        cin >> l;

        cout << "Enter width: ";
        cin >> w;

        cout << "Enter height: ";
        cin >> h;

        boxArray[i].setLength(l);
        boxArray[i].setWidth(w);
        boxArray[i].setHeight(h);
    }
    sortArray(boxArray, size);

    cout << "\nBoxes sorted by volume:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nBox " << i + 1 << endl;

        cout << "Length: "
             << boxArray[i].getLength() << endl;

        cout << "Width: "
             << boxArray[i].getWidth() << endl;

        cout << "Height: "
             << boxArray[i].getHeight() << endl;

        cout << "Volume: "
             << boxArray[i].getVolume() << endl;
    }
    delete[] boxArray;
  
    return 0;
}
