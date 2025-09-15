#include <iostream>
#include "Car.h"
#include "Rectangle.h"

 int main(){

	 Car c1("Ferrari", "Red", 2025), cs("fezba", "white", 2020);
	 Car c2("Chevrolet", "Black", 2000);
	 Rectangle r1;
	 int x;

	 cout << "Maker: " << c1.getMaker() << endl;
	 cout << "Color: " << c1.getColor() << endl;
	 cout << "Model: " << c1.getModel();

	 c1.setMaker("Chevrol`et");
	 c1.setModel(2000);
	 
	 Rectangle r1;
	 cout << "Length: " << r1.getLength() << endl;
	 cout << "Width: " << r1.getWidth();
	 cout << "Hello\n";


}






