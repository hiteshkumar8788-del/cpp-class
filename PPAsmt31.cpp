#include <iostream>
#include <string>

using namespace std;

class Student {
private: // Access Specifier
    string name;
    int age;
    string department;
    int year;
    
    // Static data member to count total student objects instantiated
    static int studentCount; 

public:
    // Default Constructor
    Student() : name("Unknown"), age(0), department("None"), year(0) {
        studentCount++;
    }

    // Overloaded Constructor using 'this' pointer
    Student(string name, int age, string department, int year) {
        this->name = name;
        this->age = age;
        this->department = department;
        this->year = year;
        studentCount++;
    }

    void ReadStudentData() {
        cout << "Enter Name: ";
        cin.ignore(); // clear input buffer
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Department: ";
        cin.ignore();
        getline(cin, department);
        cout << "Enter Year: ";
        cin >> year;
    }

    void PrintStudentData() const {
        cout << "Name: " << name << ", Age: " << age 
             << ", Dept: " << department << ", Year: " << year << endl;
    }

    // Static member function
    static int getStudentCount() {
        return studentCount;
    }
};

// Initialize static member
int Student::studentCount = 0;

int main() {
    int n;
    cout << "Enter the number of students: ";
    cin >> n;

    // Array of Student objects (Calls default constructor for each)
    Student* students = new Student[n];

    cout << "\n--- Input Student Data ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << (i + 1) << ":" << endl;
        students[i].ReadStudentData();
    }

    cout << "\n--- Student Records ---" << endl;
    for (int i = 0; i < n; i++) {
        students[i].PrintStudentData();
    }

    cout << "\nTotal student objects created: " << Student::getStudentCount() << endl;

    delete[] students;
    return 0;
}