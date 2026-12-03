
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Open file for both reading and writing
    fstream file("navigation.txt",
                 ios::in | ios::out | ios::trunc);

    // Check whether file opened successfully
    if (!file)
    {
        cerr << "Error: Could not open navigation.txt" << endl;
        return 1;
    }

    // Write data into the file
    file << "ABCDE";

    // Display output pointer position
    cout << "Output position after writing: "
         << file.tellp() << endl;

    // Clear and flush the file stream
    file.flush();

    // Move input pointer to the beginning
    file.seekg(0, ios::beg);

    // Read the first character
    char firstCharacter;
    file.get(firstCharacter);

    cout << "First character: "
         << firstCharacter << endl;

    // Display input pointer position
    cout << "Input position after reading one character: "
         << file.tellg() << endl;

    // Move input pointer to position 2
    file.seekg(2, ios::beg);

    // Read the third character
    char thirdCharacter;
    file.get(thirdCharacter);

    cout << "Character at position 2: "
         << thirdCharacter << endl;

    // Move output pointer to position 5
    file.seekp(5, ios::beg);

    // Write F at position 5
    file << "F";

    // Close the file
    file.close();

    cout << "Navigation completed. Check navigation.txt"
         << endl;

    return 0;
}

