#include <iostream>

using namespace std;

class GrowingStack {
private:
    int* arr;
    int topIndex;
    int capacity;
    const int MAX_CAPACITY; // Constant data member

public:
    // Default & Overloaded Constructor combined with default arguments
    GrowingStack(int initCap = 5, int maxCap = 20) : 
    capacity(initCap), MAX_CAPACITY(maxCap) {
        topIndex = -1;
        arr = new int[capacity];
    }

    // Copy Constructor (Deep Copy)
    GrowingStack(const GrowingStack& other) : MAX_CAPACITY(other.MAX_CAPACITY) {
        this->capacity = other.capacity;
        this->topIndex = other.topIndex;
        this->arr = new int[this->capacity];
        for (int i = 0; i <= topIndex; i++) {
            this->arr[i] = other.arr[i];
        }
    }

    ~GrowingStack() {
        delete[] arr;
    }

    // Assignment (=) Operator Overloading
    GrowingStack& operator=(const GrowingStack& other) {
        if (this != &other) { // Check for self-assignment using 'this'
            delete[] arr;     // Free existing resource
            
            // Note: We cannot reassign MAX_CAPACITY here because it is const, 
            // so we assume the assignment copies into the existing capacity limits
            this->capacity = other.capacity;
            this->topIndex = other.topIndex;
            this->arr = new int[this->capacity];
            for (int i = 0; i <= topIndex; i++) {
                this->arr[i] = other.arr[i];
            }
        }
        return *this; // return current object
    }

    void inflate() {
        if (capacity >= MAX_CAPACITY) {
            cout << "Warning: Stack cannot inflate further. Max capacity reached.\n";
            return;
        }
        
        // Double the capacity or cap it at MAX_CAPACITY
        int newCapacity = (capacity * 2 > MAX_CAPACITY) ? MAX_CAPACITY : capacity * 2;
        cout << "[Inflating stack from " << capacity << " to " << newCapacity << "]\n";
        
        int* newArr = new int[newCapacity];
        for (int i = 0; i <= topIndex; i++) {
            newArr[i] = arr[i]; // Copy elements
        }
        
        delete[] arr; // Delete old array
        arr = newArr;
        capacity = newCapacity;
    }

    void push(int val) {
        if (topIndex + 1 == capacity) {
            if (capacity == MAX_CAPACITY) {
                cout << "Stack Overflow! Cannot push " << val << endl;
                return;
            }
            inflate();
        }
        arr[++topIndex] = val;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return -1; 
        }
        return arr[topIndex--];
    }

    int getMaxSize() const { return MAX_CAPACITY; }
    int currentSize() const { return topIndex + 1; }
    bool isEmpty() const { return topIndex == -1; }
};

int main() {
    cout << "--- 1. Demonstrating Multiple Independent Stacks ---" << endl;
    GrowingStack stack1(3, 10); // initial 3, max 10
    GrowingStack stack2(2, 5);  // initial 2, max 5

    stack1.push(10); stack1.push(20); stack1.push(30); stack1.push(40); // Causes inflation
    stack2.push(1);  stack2.push(2);  stack2.push(3); // Causes inflation

    cout << "\n--- 2. Alternating Merge into Stack 3 ---" << endl;
    GrowingStack stack3(5, 20);
    int count = 1;

    // Merge logic: Odd from stack1, Even from stack2
    while (!stack1.isEmpty() || !stack2.isEmpty()) {
        if (count % 2 != 0 && !stack1.isEmpty()) {
            stack3.push(stack1.pop());
        } else if (count % 2 == 0 && !stack2.isEmpty()) {
            stack3.push(stack2.pop());
        } else if (stack1.isEmpty() && !stack2.isEmpty()) {
            stack3.push(stack2.pop());
        } else if (stack2.isEmpty() && !stack1.isEmpty()) {
            stack3.push(stack1.pop());
        }
        count++;
    }

    cout << "Stack3 current size after merge: " << stack3.currentSize() << endl;

    cout << "\n--- 3. Demonstrating Copy Constructor ---" << endl;
    GrowingStack stack4 = stack3; // Calls Copy Constructor
    cout << "Popping from Stack4 (copied from Stack3): " << stack4.pop() << endl;

    cout << "\n--- 4. Demonstrating '=' Operator ---" << endl;
    GrowingStack stack5(1, 5);
    stack5.push(999);
    stack5 = stack3; // Calls assignment operator
    cout << "Popping from Stack5 (assigned from Stack3): " << stack5.pop() << endl;

    return 0;
}