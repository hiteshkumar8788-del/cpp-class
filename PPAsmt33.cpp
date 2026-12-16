#include <iostream>
#include <string>

using namespace std;

// Class Template Definition
template <class T>
class GenericGrowingStack {
private:
    T* arr;
    int topIndex;
    int capacity;
    const int MAX_CAPACITY;

public:
    GenericGrowingStack(int initCap = 5, int maxCap = 20) : capacity(initCap), MAX_CAPACITY(maxCap) {
        topIndex = -1;
        arr = new T[capacity];
    }

    GenericGrowingStack(const GenericGrowingStack& other) : MAX_CAPACITY(other.MAX_CAPACITY) {
        this->capacity = other.capacity;
        this->topIndex = other.topIndex;
        this->arr = new T[this->capacity];
        for (int i = 0; i <= topIndex; i++) {
            this->arr[i] = other.arr[i];
        }
    }

    ~GenericGrowingStack() {
        delete[] arr;
    }

    GenericGrowingStack& operator=(const GenericGrowingStack& other) {
        if (this != &other) {
            delete[] arr;
            this->capacity = other.capacity;
            this->topIndex = other.topIndex;
            this->arr = new T[this->capacity];
            for (int i = 0; i <= topIndex; i++) {
                this->arr[i] = other.arr[i];
            }
        }
        return *this;
    }

    void inflate() {
        if (capacity >= MAX_CAPACITY) return;
        
        int newCapacity = (capacity * 2 > MAX_CAPACITY) ? MAX_CAPACITY : capacity * 2;
        T* newArr = new T[newCapacity];
        for (int i = 0; i <= topIndex; i++) {
            newArr[i] = arr[i];
        }
        
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }

    void push(T val) {
        if (topIndex + 1 == capacity) {
            if (capacity == MAX_CAPACITY) {
                cout << "Stack Overflow!" << endl;
                return;
            }
            inflate();
        }
        arr[++topIndex] = val;
    }

    T pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            // Return a default-constructed object for generic safety
            return T(); 
        }
        return arr[topIndex--];
    }

    bool isEmpty() const { return topIndex == -1; }
};

// A simple struct to test the generic stack
struct Point {
    int x, y;
    Point(int x = 0, int y = 0) : x(x), y(y) {}
};

int main() {
    cout << "--- Float Stack ---" << endl;
    GenericGrowingStack<float> floatStack(2, 5);
    floatStack.push(3.14f);
    floatStack.push(2.71f);
    cout << "Popped: " << floatStack.pop() << endl;

    cout << "\n--- Custom Struct Stack ---" << endl;
    GenericGrowingStack<Point> pointStack(2, 5);
    pointStack.push(Point(10, 20));
    pointStack.push(Point(30, 40));
    
    Point p = pointStack.pop();
    cout << "Popped Point: (" << p.x << ", " << p.y << ")" << endl;

    return 0;
}