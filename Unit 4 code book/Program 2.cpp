
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Open the file for reading
    ifstream inputFile("message.txt");

    // Check whether the file is opened successfully
    if (!inputFile)
    {
        cerr << "Error: Could not open message.txt" << endl;
        return 1;
    }

    string line;

    // Display file content
    cout << "File Content:" << endl;

    // Read the file line by line
    while (getline(inputFile, line))
    {
        cout << line << endl;
    }

    // Close the file
    inputFile.close();

    return 0;
}

