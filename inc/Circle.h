#ifndef CIRCLE_H_
#define CIRCLE_H_

#include<iostream>
#include<string>
#include<Shape.h>

using namespace std;

// For convenience, define PI as a constant
#define PI 3.1415926535897

class Circle : public Shape {
public:
    // Create a circle with a radius, but you can't change radius later
    Circle(double inRadius);
    double GetRadius() const;

    // Implement the area and perimeter calculations
    virtual double CalculateArea() const;
    virtual double CalculatePerimeter() const;

private:
    double radius_;

    // Implement the specialized parameters printing
    virtual void PrintParamLine() const;
};


#endif