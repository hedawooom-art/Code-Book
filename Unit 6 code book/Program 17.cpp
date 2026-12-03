
#include <algorithm>
#include <string>
#include <vector>
#include <iostream>

using namespace std;

// Structure to store student details
struct Student {
    int id;
    string name;
    int marks;
};

int main() {

    // Create a vector of students
    vector<Student> students{
        {102, "Neha", 90},
        {101, "Amit", 90},
        {103, "Ravi", 80}
    };

    // Sort students by marks (descending)
    // If marks are equal, sort by ID (ascending)
    sort(students.begin(), students.end(),
         [](const Student& a, const Student& b) {

        return a.marks != b.marks
               ? a.marks > b.marks
               : a.id < b.id;
    });

    // Display sorted student details
    for (const auto& s : students) {
        cout << s.id << " "
             << s.name << " "
             << s.marks << '\n';
    }

    return 0;
}

