#ifndef SHAPEREADER_H_
#define SHAPEREADER_H_

#include<iostream>
#include<fstream>
#include<sstream>
#include<string>
#include<vector>

#include<Shape.h>
#include<Circle.h>
#include<Square.h>

// Prototype for the shape reading function
int ReadShapeFile(string filename, vector<Shape*> &shapelist);

#endif