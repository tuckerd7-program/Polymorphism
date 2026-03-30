#include<iostream>
#include<string>
#include<vector>

#include<ShapeReader.h>
#include<Shape.h>

using namespace std;

void SortShapes(vector<Shape*> &list) {
    for (int idx=0; idx<list.size()-1; idx++) {
        // Go find the shape from idx to the end with the smallest area
        int smallest = idx;
        for (int jdx=idx; jdx<list.size(); jdx++) {
            if (list[jdx]->CalculateArea() < list[smallest]->CalculateArea())
                smallest = jdx;
        }

        // Swap the two pointers so the smallest is at position idx now
        Shape *tmpptr = list[idx];
        list[idx] = list[smallest];
        list[smallest] = tmpptr;
    }
}


int main() {
    string filename;
    vector<Shape *> list;

    cout << "Shape file: ";
    cin >> filename;

    // Read the shapes
    int status = ReadShapeFile(filename, list);

    // Status 1 means the file couldn't be openned at all.  So don't
    // bother doing anything in that case, or if the list is empty.
    if (status != 1 && list.size()==0) { 
        // Sort then print the list
        SortShapes(list);
        for (auto shapeptr: list) shapeptr->Print();
    }

    // Return error status 1 if the file couldn't be read,
    // but don't worry about the warnings
    return status==1 ? 1 : 0;
}
