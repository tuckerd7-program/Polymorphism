#include<Circle.h>

// All circles have the name "Circle", so chain to the base class,
// and also set the radius
Circle::Circle(double inRadius) : Shape("Circle"), radius_(inRadius) {}


// Return this circle's radius
double Circle::GetRadius() const {
    return radius_;
}


// The area of a circle is πr²
double Circle::CalculateArea() const {
    return PI * GetRadius()*GetRadius();
}


// The perimeter of a circle is 2πr
double Circle::CalculatePerimeter() const {
    return 2.0 * PI * GetRadius();
}


// We only need to print the radius because that's the only
// parameter, and the rest is handled in Shape's Print() method.
void Circle::PrintParamLine() const {
    cout << "Radius=" << GetRadius();
}