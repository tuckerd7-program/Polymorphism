# Lab 11: Polymorphic Shapes

The program for this lab reads a file containing information about shapes, sorts the
shapes by area, then prints the shapes out in that order.  The code is *polymorphic*,
in the sense that `main.cc` has no idea what kind of shapes it is dealing with and
doesn't need to.  The shapes know what they are and can perform their calculations
themselves.

To accomplish this, there's a *Shape* abstract base class that defines the *interface*
for shapes.  Specifically, there are three *abstract methods* that have to be impelemented
by any shape that inherits from Shape:  *CalculateArea()*, *CalculatePerimeter()*, and
*PrintParamLine()*.

I've implemented a *Circle* class.  You're going to have to impelement the *Square* class.
To do this, you'll need to modify `inc/Square.h`, `src/Square.cc`, and `src/ShapeReader.cc`.
You won't need to modify any other files.  Pointedly:  You won't need to even touch the
`src/main.cc` file, even though it's the one doing the main work (sorting and printing shapes).

## How To Build & Execute
From the root of the project directory (*not* one of the subordinate directories):
```
make
./bin/lab11-main.exe
Shape file: input/example.txt
```

That is, when prompted for the shape file, type: `input/example.txt`.  Or, just:
```
make
make run
```

## Output
When you are done, your program should be able to read the example input file and print the
circles and squares in ascending order of Area.  Your output will probably look something like this:
```
Shape file: Reading input/example.txt 
  WARNING on line 3:  Can't yet read a shape called 'Rectangle'.

Circle: Area=1.53938  Perimeter=4.39823  Radius=0.7
Square: Area=4.41  Perimeter=8.4  Length=2.1
Circle: Area=13.8544  Perimeter=13.1947  Radius=2.1
Square: Area=26.01  Perimeter=20.4  Length=5.1
Circle: Area=32.1699  Perimeter=20.1062  Radius=3.2
```

## Optional:  Taking It Further
Once you understand how this program works, you should be able to add any shape for which 
you know how to get the area and perimeter!  If you want more practice with polymorphism,
try adding other shapes.  For example, Rectangle has *two* parameters ... how would you
deal with that?  Or experiment with making your own shapes and example shape files!