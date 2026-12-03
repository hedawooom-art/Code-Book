
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Open the file for reading
    ifstream inputFile("message.txt");

    // Check whether the file opened successfully
    if (!inputFile)
    {
        cerr << "Error: Could not open message.txt" << endl;
        return 1;
    }

    string searchWord;

    // Ask the user to enter a word
    cout << "Enter word to search: ";
    cin >> searchWord;

    string word;
    int count = 0;

    // Read the file word by word
    while (inputFile >> word)
    {
        // Compare each word with the search word
        if (word == searchWord)
        {
            ++count;
        }
    }

    // Display the search result
    cout << "The word '" << searchWord
         << "' occurred " << count << " time(s)." << endl;

    // Close the file
    inputFile.close();

    return 0;
}

