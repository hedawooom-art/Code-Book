
#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

// Define student structure
struct StudentRecord
{
    int rollNumber;
    char name[30];
    float marks;
};

// Function to add student records
void addRecord(ofstream& file, int rollNumber,
               const char* name, float marks)
{
    StudentRecord student{};

    student.rollNumber = rollNumber;

    strncpy(student.name, name, sizeof(student.name) - 1);

    student.marks = marks;

    // Write student record into binary file
    file.write(reinterpret_cast<const char*>(&student),
               sizeof(student));
}

int main()
{
    // Create binary file and store student records
    {
        ofstream outputFile("records.dat",
                            ios::binary | ios::trunc);

        if (!outputFile)
        {
            cerr << "Error: Could not create records.dat" << endl;
            return 1;
        }

        // Add three student records
        addRecord(outputFile, 101, "Amit", 85.5F);
        addRecord(outputFile, 102, "Neha", 91.0F);
        addRecord(outputFile, 103, "Ravi", 78.0F);

        if (!outputFile)
        {
            cerr << "Error: Could not write student records." << endl;
            return 1;
        }
    }

    // Open binary file for reading
    ifstream inputFile("records.dat", ios::binary);

    if (!inputFile)
    {
        cerr << "Error: Could not open records.dat" << endl;
        return 1;
    }

    int recordNumber;

    // Ask user to enter record number
    cout << "Enter record number to read (1 to 3): ";
    cin >> recordNumber;

    // Validate record number
    if (recordNumber < 1 || recordNumber > 3)
    {
        cerr << "Invalid record number." << endl;
        return 1;
    }

    // Calculate the position of the selected record
    const streamoff offset =
        static_cast<streamoff>(recordNumber - 1) *
        static_cast<streamoff>(sizeof(StudentRecord));

    // Move file pointer to the selected record
    inputFile.seekg(offset, ios::beg);

    StudentRecord selectedStudent{};

    // Read selected student record
    inputFile.read(reinterpret_cast<char*>(&selectedStudent),
                   sizeof(selectedStudent));

    if (!inputFile)
    {
        cerr << "Error: Could not read selected record." << endl;
        return 1;
    }

    // Display selected student details
    cout << "\nStudent Record Found" << endl;
    cout << "Roll Number: " << selectedStudent.rollNumber << endl;
    cout << "Name: " << selectedStudent.name << endl;
    cout << "Marks: " << selectedStudent.marks << endl;

    return 0;
}

