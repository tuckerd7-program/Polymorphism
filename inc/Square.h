#ifndef SQUARE_H_
#define SQUARE_H_

#include<iostream>
#include<string>
#include<Shape.h>

using namespace std;


class Square : public Shape {
public:
    // TO-DO:  Squares have "length" ... and shapes must implement Calculate methods
    Square(double inSidesL);
   double GetSidesL() const;

   virtual double CalculateArea() const;
   virtual double CalculatePerimeter() const;
private:
    // TO-DO:  Squares have "length" ... and shapes must implement PrintParamLine()
	double sidesL_;

        virtual void PrintParamLine() const;
};


#endif
