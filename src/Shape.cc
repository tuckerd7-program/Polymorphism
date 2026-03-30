#include<Shape.h>

// Create the shape and set it's name field
Shape::Shape(string inName) : name_(inName) {}

// Return the shape's name
string Shape::GetName() const {
    return name_;
}

// Print the shape, including it's area, perimeter, and parameters
void Shape::Print() const {
    cout << GetName() 
         << ": Area=" << CalculateArea() 
         << "  Perimeter=" << CalculatePerimeter() << "  ";
    PrintParamLine(); // <-- This method will be specialized by the child class
    cout << endl;
}

