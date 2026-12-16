#include <iostream>
using namespace std;

struct Student {
    int roll;
    float marks;
};

template<typename T>
struct GrowingStack {
    T* arr;
    int top;
    int capacity;
    int maxCapacity;
};

template<typename T>
void initialize(GrowingStack<T> &s, int initialSize, int maxSize) {
    s.arr = new T[initialSize];
    s.capacity = initialSize;
    s.maxCapacity = maxSize;
    s.top = -1;
}

template<typename T>
bool isEmpty(GrowingStack<T> &s) {
    return s.top == -1;
}

template<typename T>
bool inflate(GrowingStack<T> &s) {
    if (s.capacity >= s.maxCapacity)
        return false;

    int newCapacity = s.capacity * 2;
    if (newCapacity > s.maxCapacity)
        newCapacity = s.maxCapacity;

    T* newArr = new T[newCapacity];

    for (int i = 0; i <= s.top; i++)
        newArr[i] = s.arr[i];

    delete[] s.arr;
    s.arr = newArr;
    s.capacity = newCapacity;

    return true;
}

template<typename T>
bool push(GrowingStack<T> &s, T value) {
    if (s.top == s.capacity - 1) {
        if (!inflate(s)) {
            cout << "Stack overflow\n";
            return false;
        }
    }
    s.arr[++s.top] = value;
    return true;
}

template<typename T>
void display(GrowingStack<T> &s) {
    if (isEmpty(s)) {
        cout << "Stack empty\n";
        return;
    }
    for (int i = 0; i <= s.top; i++)
        cout << s.arr[i] << " ";
    cout << endl;
}

/* Special display for struct */
void displayStudent(GrowingStack<Student> &s) {
    if (s.top == -1) {
        cout << "Stack empty\n";
        return;
    }
    for (int i = 0; i <= s.top; i++)
        cout << "(" << s.arr[i].roll << "," << s.arr[i].marks << ") ";
    cout << endl;
}

int main() {

    int n;

    /* Integer Stack */
    cout << "Enter number of integers: ";
    cin >> n;

    GrowingStack<int> s1;
    initialize(s1, 2, 20); 

    cout << "Enter integers:\n";
    for(int i = 0; i < n; i++) {
        int value;
        cin >> value;
        push(s1, value);
    }

    cout << "Integer stack: ";
    display(s1);


    /* Float Stack */
    cout << "\nEnter number of floats: ";
    cin >> n;

    GrowingStack<float> s2;
    initialize(s2, 2, 20);

    cout << "Enter float values:\n";
    for(int i = 0; i < n; i++) {
        float value;
        cin >> value;
        push(s2, value);
    }

    cout << "Float stack: ";
    display(s2);


    /* Struct Stack */
    cout << "\nEnter number of students: ";
    cin >> n;

    GrowingStack<Student> s3;
    initialize(s3, 2, 20);

    for(int i = 0; i < n; i++) {
        Student temp;
        cout << "Enter roll and marks: ";
        cin >> temp.roll >> temp.marks;
        push(s3, temp);
    }

    cout << "Student stack: ";
    displayStudent(s3);


    delete[] s1.arr;
    delete[] s2.arr;
    delete[] s3.arr;

    return 0;
}
