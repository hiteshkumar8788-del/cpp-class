#include <iostream>
#include <string>
using namespace std;

/* CONSTANT */
const int MAX_WARNINGS = 3;

/* STRUCT */
struct GrowingStack {
    int *arr;
    int top;
    int capacity;
    int initialSize;
    int inflateStep;
};

/* TEMPLATE */
template <class T>   //template <typename T>
void readValue(T &x) {
    cin >> x;
}

/* INLINE */
inline bool isEmpty(const GrowingStack &s) {
    return (s.top == -1);
}

/* FUNCTION OVERLOADING */
void printValue(int &x) { cout << x; }
void printValue(string &x) { cout << x; }

/* INITIALIZE */
void initialize(GrowingStack &s, int n) {
    s.initialSize = n;
    s.capacity = n;
    s.top = -1;
    s.inflateStep = 0;
    s.arr = new int[s.capacity];
}

/* SIZE FUNCTIONS */
int currentSize(const GrowingStack &s) {
    return s.top + 1;
}

int getMaxSize(const GrowingStack &s) {
    return s.initialSize +
           s.initialSize / 2 +
           s.initialSize / 4 +
           s.initialSize / 8;
}

/* INFLATE */
bool inflate(GrowingStack &s) {
    if (s.inflateStep >= MAX_WARNINGS) {
        cout << "Maximum allocation reached.\n";
        return false;
    }

    int extra;

    if (s.inflateStep == 0) {
        extra = max(1, s.initialSize / 2);
        cout << "WARNING 1: Inflated by n/2\n";
    }
    else if (s.inflateStep == 1) {
        extra = max(1, s.initialSize / 4);
        cout << "WARNING 2: Inflated by n/4\n";
    }
    else {
        extra = max(1, s.initialSize / 8);
        cout << "WARNING 3: Inflated by n/8 (FINAL)\n";
    }

    int *newArr = new int[s.capacity + extra];

    for (int i = 0; i <= s.top; i++)
        newArr[i] = s.arr[i];

    delete[] s.arr;

    s.arr = newArr;
    s.capacity += extra;
    s.inflateStep++;

    cout << "New capacity = " << s.capacity << endl;

    return true;
}

/* PUSH */
bool push(GrowingStack &s, int value) {

    if (s.top == s.capacity - 1) {
        if (!inflate(s))
            return false;
    }

    s.arr[++s.top] = value;

    return true;
}

/* POP */
bool pop(GrowingStack &s, int &value) {

    if (isEmpty(s))
        return false;

    value = s.arr[s.top--];

    return true;
}

/* PRINT STACK */
void printStack(const GrowingStack &s) {

    if (isEmpty(s)) {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack (TOP to BOTTOM): ";

    for (int i = s.top; i >= 0; i--) {
        int temp = s.arr[i];
        printValue(temp);
        cout << " ";
    }

    cout << endl;
}

/* MERGE STACKS */
void mergeStacks(GrowingStack &s1, GrowingStack &s2, GrowingStack &s3) {

    int value;
    int count = 1;

    while (!isEmpty(s1) || !isEmpty(s2)) {

        if (count % 2 == 1) {

            if (pop(s1, value)) {
                if (!push(s3, value)) return;
            }
            else if (pop(s2, value)) {
                if (!push(s3, value)) return;
            }

        } else {

            if (pop(s2, value)) {
                if (!push(s3, value)) return;
            }
            else if (pop(s1, value)) {
                if (!push(s3, value)) return;
            }

        }

        count++;
    }

}

/* DESTROY */
void destroy(GrowingStack &s) {

    delete[] s.arr;

    s.arr =NULL;

}

/* MAIN */
int main() {

    GrowingStack stack1, stack2, stack3;

    int n1, n2, n3, choice, value, count;

    cout << "Enter initial size for stack1: ";
    readValue(n1);
    initialize(stack1, n1);

    cout << "Enter initial size for stack2: ";
    readValue(n2);
    initialize(stack2, n2);

    cout << "Enter initial size for stack3: ";
    readValue(n3);
    initialize(stack3, n3);

    do {

        cout << "\n====== MENU ======\n";
        cout << "1. Push to Stack1\n";
        cout << "2. Push to Stack2\n";
        cout << "3. Pop from Stack1\n";
        cout << "4. Pop from Stack2\n";
        cout << "5. Print Stack1\n";
        cout << "6. Print Stack2\n";
        cout << "7. Merge Stack1 & Stack2 → Stack3\n";
        cout << "8. Print Stack3\n";
        cout << "9. Exit\n";

        cout << "Enter choice: ";
        readValue(choice);

        switch (choice) {

        case 1:

            cout << "How many elements for Stack1? ";
            readValue(count);

            for (int i = 1; i <= count; i++) {
                cout << "Enter: ";
                readValue(value);
                if (!push(stack1, value))
                    cout << "Stack1 overflow\n";
            }

            break;

        case 2:

            cout << "How many elements for Stack2? ";
            readValue(count);

            for (int i = 1; i <= count; i++) {
                cout << "Enter: ";
                readValue(value);
                if (!push(stack2, value))
                    cout << "Stack2 overflow\n";
            }

            break;

        case 3:

            if (pop(stack1, value))
                cout << "Popped from Stack1: " << value << endl;
            else
                cout << "Stack1 is empty\n";

            break;

        case 4:

            if (pop(stack2, value))
                cout << "Popped from Stack2: " << value << endl;
            else
                cout << "Stack2 is empty\n";

            break;

        case 5:

            printStack(stack1);
            break;

        case 6:

            printStack(stack2);
            break;

        case 7:

            mergeStacks(stack1, stack2, stack3);
            cout << "Merged into Stack3\n";
            break;

        case 8:

            printStack(stack3);
            break;

        case 9:

            cout << "Exiting...\n";
            break;

        default:

            cout << "Invalid choice\n";

        }

    } while (choice != 9);

    destroy(stack1);
    destroy(stack2);
    destroy(stack3);

    return 0;
}