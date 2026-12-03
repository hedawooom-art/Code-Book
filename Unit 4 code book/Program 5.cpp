
#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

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

    // Initialize counters
    size_t lineCount = 0;
    size_t wordCount = 0;
    size_t characterCount = 0;

    bool insideWord = false;
    char ch;

    // Read the file character by character
    while (inputFile.get(ch))
    {
        // Count total characters
        ++characterCount;

        // Count lines
        if (ch == '\n')
        {
            ++lineCount;
        }

        // Check spaces to identify words
        if (isspace(static_cast<unsigned char>(ch)))
        {
            insideWord = false;
        }
        else if (!insideWord)
        {
            ++wordCount;
            insideWord = true;
        }
    }

    // Count the last line if it does not end with newline
    if (characterCount > 0)
    {
        inputFile.clear();
        inputFile.seekg(-1, ios::end);

        char lastCharacter;
        inputFile.get(lastCharacter);

        if (lastCharacter != '\n')
        {
            ++lineCount;
        }
    }

    // Display the results
    cout << "Lines: " << lineCount << endl;
    cout << "Words: " << wordCount << endl;
    cout << "Characters: " << characterCount << endl;

    // Close the file
    inputFile.close();

    return 0;
}

