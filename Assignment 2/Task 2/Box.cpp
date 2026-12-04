#include <iostream>
#include "Box.h"
using namespace std;
Box::Box()
{
    length = 0;
    width = 0;
    height = 0;
}
Box::Box(int l, int w, int h)
{
    length = l;
    width = w;
    height = h;
}
Box::~Box()
{
    cout << "Box object destroyed." << endl;
}
void Box::setLength(int l)
{
    length = l;
}
void Box::setWidth(int w)
{
    width = w;
}
void Box::setHeight(int h)
{
    height = h;
}
int Box::getLength() const
{
    return length;
}
int Box::getWidth() const
{
    return width;
}
int Box::getHeight() const
{
    return height;
}
int Box::getVolume() const
{
    return length * width * height;
}
