#include "Rectangle.h"

#include<iostream>
using namespace std;
Rectangle::Rectangle():length(0), width(0)
{
	cout << "Hello Rectangle Class\n";
}

Rectangle::~Rectangle()
{
	cout << "Goodbye Rectangle\n";
}






float Rectangle::getLength()
{
	return length;
}

float Rectangle::getWidth()
{
	return width;
}


