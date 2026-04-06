#include<Shape.h>
#include<Square.h>

// TO-DO:  Implement constructor and methods

Square::Square(double inSidesL) : Shape("Square"), sidesL_(inSidesL) {}

//return the Square's length in sides
double Square::GetSidesL() const {
	return sidesL_;
}

//return the squares area which is s * s
double Square::CalculateArea() const {
	return GetSidesL() * GetSidesL();
}

//the perimeter of the square
double Square::CalculatePerimeter() const {
	return 4 * GetSidesL();
}

//print method
void Square::PrintParamLine() const {
	cout << "Length=" << GetSidesL();
}
