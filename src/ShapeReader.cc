#include<ShapeReader.h>

int ReadShapeFile(string filename, vector<Shape*> &shapelist) {
    int status = 0;
    ifstream shapefile(filename);

    // If the file isn't open now, we had a problem
    if (!shapefile.is_open()) {
        cerr << "ERROR:  Could not open " << filename << endl;
        status = 1;
    }

    // Otherwise, let's read that file!
    else {
        int linecount = 1;
        cout << "Reading " << filename << " " << endl;
        while (!shapefile.eof()) {

            // Read a line of the file and buffer it into a string stream
            string textline, shapename;
            getline(shapefile,textline);
            stringstream liness(textline);

            // Assume the first token on the line is the name of the shape
            liness >> shapename;  

            // Everything else is some kind of parameter of the shape
            vector<double> params;
            double tmp;
            while (liness >> tmp) params.push_back(tmp);

            if (shapefile.fail()) {
                cerr << "  WARNING on line " << linecount << ":  Could not read the line." << endl;
                status = 2;
                shapefile.clear();
                shapefile.ignore();
		}

            // If there were no parameters, then there's no valid shape read ...
            else if (params.size() == 0) {
                cerr << "  WARNING on line " << linecount << ":  Did not have valid parameters." << endl;
                status = 3;
            }

            // If the shapename is a circle, then push back a circle
            else if (shapename == "Circle") {
              shapelist.push_back(new Circle(params[0]));
            }

            // TO-DO:  Square?
           else if (shapename == "Square") {
              shapelist.push_back(new Square(params[0]));
	   }
            // If we don't have a rule above for creating that shape, then warn us
            else {
                cerr << "  WARNING on line " << linecount << ":  Can't yet read a shape called '" << shapename << "'." << endl;
                status = 4;
            }

            // We use this to make sure we can report the line number of the input
            // file when there is an error
            linecount++;
        }

        cout << endl;  // After the read is over, put a little while space into stdout
    }

    return status;
}
