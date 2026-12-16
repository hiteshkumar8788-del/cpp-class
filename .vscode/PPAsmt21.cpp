#include <iostream>
#include <string>
using namespace std;


const int MAX = 100;

struct Student {
    string name;
    int age;
    string department;
    int year;
};

Student students[MAX];

// Inline function
inline void printLine() {
    cout << "------------------------------------\n";
}

// Template function
template <typename T>
void inputValue(T &x) {
    cin >> x;
}

// Function Overloading (Static Polymorphism)
void printValue(int x) {
    cout << x;
}

void printValue(string x) {
    cout << x;
}


void ReadStudentData(int &n, int size = MAX) {
    cout << "Enter number of students: ";
    inputValue(n);

    if (n > size) 
        n = size;

    for (int i = 0; i < n; i++) {
        printLine();
        cout << "Student " << i + 1 << endl;

        cout << "Name: ";
        inputValue(students[i].name);

        cout << "Age: ";
        inputValue(students[i].age);

        cout << "Department: ";
        inputValue(students[i].department);

        cout << "Year: ";
        inputValue(students[i].year);
    }
}

void PrintStudentData(int &n) {
    printLine();
    cout << "STUDENT DETAILS\n";
    printLine();

    for (int i = 0; i < n; i++) {
        cout << "Name: ";
        printValue(students[i].name);
        cout << endl;

        cout << "Age: ";
        printValue(students[i].age);
        cout << endl;

        cout << "Department: ";
        printValue(students[i].department);
        cout << endl;

        cout << "Year: ";
        printValue(students[i].year);
        cout << endl;

        printLine();
    }
}

int main() {
    int n;

    ReadStudentData(n);
    PrintStudentData(n);

    return 0;
}
