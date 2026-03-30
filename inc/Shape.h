#ifndef SHAPE_H_
#define SHAPE_H_

#include<iostream>
#include<string>

using namespace std;

class Shape {
public:
    // All shapes have names ... but they are only set during construction
    Shape(string inName);
    string GetName() const;

    // All shapes must be able to calculate their area and perimeters
    virtual double CalculateArea() const = 0;
    virtual double CalculatePerimeter() const = 0;

    // Print the shape!
    virtual void Print() const;


private:
    string name_;

    // This allows each shape to specialize how its parameters are printed
    virtual void PrintParamLine() const = 0;
};

#endif