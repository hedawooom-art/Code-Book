
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // Create and open a file
    ofstream outputFile("message.txt");

    // Check whether the file is opened successfully
    if (!outputFile)
    {
        cerr << "Error: Could not create message.txt" << endl;
        return 1;
    }

    // Write data into the file
    outputFile << "Welcome to C++ File Handling\n";
    outputFile << "This is the first line written to a file.\n";
    outputFile << "Files store data permanently.\n";

    // Close the file
    outputFile.close();

    // Display success message
    cout << "Data written successfully to message.txt" << endl;

    return 0;
}

