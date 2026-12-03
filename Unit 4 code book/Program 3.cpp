
#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    // Open the file in append mode
    ofstream outputFile("message.txt", ios::app);

    // Check whether the file is opened successfully
    if (!outputFile)
    {
        cerr << "Error: Could not open message.txt for appending" << endl;
        return 1;
    }

    // Add new data at the end of the file
    outputFile << "This line was added using append mode." << endl;

    // Close the file
    outputFile.close();

    // Display success message
    cout << "New line appended successfully." << endl;

    return 0;
}

