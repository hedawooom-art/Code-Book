
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Open the file for reading
    ifstream inputFile("missing_file.txt");

    // Check whether the file opened successfully
    if (!inputFile.is_open())
    {
        cerr << "Error: File could not be opened." << endl;
        cerr << "Check whether missing_file.txt exists "
             << "in the current folder." << endl;

        return 1;
    }

    string line;

    // Read and display file contents line by line
    while (getline(inputFile, line))
    {
        cout << line << endl;
    }

    // Check the file reading status
    if (inputFile.eof())
    {
        cout << "End of file reached normally." << endl;
    }
    else if (inputFile.bad())
    {
        cerr << "A serious file I/O error occurred." << endl;
    }
    else if (inputFile.fail())
    {
        cerr << "A logical file read error occurred." << endl;
    }

    // Close the file
    inputFile.close();

    return 0;
}


