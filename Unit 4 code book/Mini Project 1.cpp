
#include <cctype>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

// Function to check whether a character is a vowel
bool isVowel(char ch) {
    ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));

    return ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u';
}

int main() {
    string fileName;

    cout << "Enter file name: ";
    getline(cin, fileName);

    // Open the file
    ifstream inputFile(fileName);

    // Check whether file opened successfully
    if (!inputFile) {
        cerr << "Error: Could not open " << fileName << '\n';
        return 1;
    }

    // Initialize all counters
    size_t lines = 0;
    size_t words = 0;
    size_t characters = 0;
    size_t vowels = 0;
    size_t digits = 0;
    size_t spaces = 0;

    bool insideWord = false;
    char ch;

    // Read the file character by character
    while (inputFile.get(ch)) {
        ++characters;

        // Count lines
        if (ch == '\n') {
            ++lines;
        }

        // Count spaces and identify word boundaries
        if (isspace(static_cast<unsigned char>(ch))) {
            if (ch == ' ') {
                ++spaces;
            }
            insideWord = false;
        }
        else if (!insideWord) {
            ++words;
            insideWord = true;
        }

        // Count vowels
        if (isalpha(static_cast<unsigned char>(ch)) && isVowel(ch)) {
            ++vowels;
        }

        // Count digits
        if (isdigit(static_cast<unsigned char>(ch))) {
            ++digits;
        }
    }

    // Count the last line if it does not end with a newline
    if (characters > 0) {
        inputFile.clear();
        inputFile.seekg(-1, ios::end);

        char lastCharacter;
        inputFile.get(lastCharacter);

        if (lastCharacter != '\n') {
            ++lines;
        }
    }

    // Display file statistics
    cout << "\nFile Statistics\n";
    cout << "Lines: " << lines << '\n';
    cout << "Words: " << words << '\n';
    cout << "Characters: " << characters << '\n';
    cout << "Vowels: " << vowels << '\n';
    cout << "Digits: " << digits << '\n';
    cout << "Spaces: " << spaces << '\n';

    inputFile.close();

    return 0;
}

