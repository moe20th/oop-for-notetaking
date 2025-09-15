
#include "Car.h"

#include<iostream>
using namespace std;

Car::Car(string m, string n, int x) :maker(m), color(n), model(x)
{
	cout << "Welcome to Ferrari!";
	cout << "\n===================\n";
}

Car::~Car() {
	cout << "Goodbye car\n";
 }



 
// 
// 
// 
//
//Car::~Car()
//{
//}
//







void Car::setMaker(string m)
{
	maker = m;
}

//void Car::setColor(string m)
//{
//	color = m;
//}

void Car::setModel(int m)
{
	model = m;
}

string Car::getMaker()
{
	return maker;
}

string Car::getColor()
{
	return color;
}

int Car::getModel()
{
	return model;
}


