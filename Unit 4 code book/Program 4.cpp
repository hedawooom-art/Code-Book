
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Open the source file for reading
    ifstream sourceFile("message.txt");

    // Open the destination file for writing
    ofstream destinationFile("message_copy.txt");

    // Check whether the source file opened successfully
    if (!sourceFile)
    {
        cerr << "Error: Could not open source file." << endl;
        return 1;
    }

    // Check whether the destination file opened successfully
    if (!destinationFile)
    {
        cerr << "Error: Could not create destination file." << endl;
        return 1;
    }

    string line;

    // Read and copy data line by line
    while (getline(sourceFile, line))
    {
        destinationFile << line << endl;
    }

    // Close both files
    sourceFile.close();
    destinationFile.close();

    // Display success message
    cout << "File copied successfully to message_copy.txt" << endl;

    return 0;
}

