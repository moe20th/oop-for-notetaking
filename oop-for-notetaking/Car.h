#pragma once
#include<string>
using namespace std;
class Car
{
private:
	string maker;
	string color;
	int model;

public:

	Car(string m, string n, int x);
	~Car();

	void setMaker(string m);
	void setColor(string m);
	void setModel(int m);
	string getMaker();
	string getColor();
	int getModel();




};

