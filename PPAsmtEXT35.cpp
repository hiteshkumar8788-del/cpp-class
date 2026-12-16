#include <bits/stdc++.h>
using namespace std;

#define INITIAL_SIZE 1
#define GLOBAL_MAX_BOUND 4
#define MAX_STACK 3

class growingStack
{
    int upperbound;
    int *arr;
    int currmaxsize;
    int top;
    static int totalStacks;

    growingStack(int initialSize, int maxbound);

public:
    int inflate();
    int push(int val);
    int pop(int &val);

    int maxsize() const { return upperbound; }
    int currsize() const { return top + 1; }
    int isEmpty() const { return top == -1; }

    static int getStackCount() { return totalStacks; }

    ~growingStack();

    friend growingStack* createGrowingStack(int currSize);
};

int growingStack::totalStacks = 0;

// Create Stack
growingStack *createGrowingStack(int currSize)
{
    if (growingStack::getStackCount() >= MAX_STACK) {
        cout << " Maximum stack limit reached!\n";
        return NULL;
    }
    return new growingStack(currSize, GLOBAL_MAX_BOUND);
}

// Constructor
growingStack::growingStack(int initialSize, int maxbound)
{
    upperbound = maxbound;
    top = -1;
    currmaxsize = initialSize;
    arr = new int[initialSize];

    totalStacks++;
    cout << " Stack Created. Total stacks = " << totalStacks << endl;
}

// Destructor
growingStack::~growingStack()
{
    delete[] arr;
    totalStacks--;
    cout << " Stack Deleted. Remaining stacks = " << totalStacks << endl;
}

// Inflate
int growingStack::inflate()
{
    if (currmaxsize >= upperbound) return 0;

    int newSize = currmaxsize * 2;
    if (newSize > upperbound) newSize = upperbound;

    int *arr2 = new int[newSize];
    for (int i = 0; i <= top; i++)
        arr2[i] = arr[i];

    delete[] arr;
    arr = arr2;
    currmaxsize = newSize;
    return 1;
}

// Push
int growingStack::push(int val)
{
    if (top + 1 == currmaxsize) {
        if (!inflate()) return 0;
    }
    arr[++top] = val;
    return 1;
}

// Pop
int growingStack::pop(int &val)
{
    if (top == -1) return 0;

    val = arr[top--];
    return 1;
}

int main()
{
    vector<growingStack*> stacks;
    int choice;

    while (true)
    {
        cout << "\n==== MAIN MENU ====\n";
        cout << "1. Create Stack\n";
        cout << "2. Push (on latest stack)\n";
        cout << "3. Pop (from latest stack)\n";
        cout << "4. Show Total Stacks\n";
        cout << "5. Delete Last Stack\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice)
        {
        case 1:
        {
            int size;
            cout << "Enter initial size: ";
            cin >> size;

            growingStack* s = createGrowingStack(size);
            if (s != NULL)
                stacks.push_back(s);
            break;
        }

        case 2: // Push
        {
            if (stacks.empty()) {
                cout << "No stacks available\n";
                break;
            }

            int val;
            cout << "Enter value: ";
            cin >> val;

            if (!stacks.back()->push(val))
                cout << "Overflow\n";
            else
                cout << "Pushed\n";

            break;
        }

        case 3: // Pop
        {
            if (stacks.empty()) {
                cout << "No stacks available\n";
                break;
            }

            int val;
            if (stacks.back()->pop(val))
                cout << "Popped: " << val << endl;
            else
                cout << "Underflow\n";

            break;
        }

        case 4:
            cout << " Total active stacks: "
                 << growingStack::getStackCount() << endl;
            break;

        case 5: // Delete last stack
        {
            if (stacks.empty()) {
                cout << "No stacks to delete\n";
                break;
            }

            delete stacks.back();
            stacks.pop_back();
            break;
        }

        default:
            cout << "Invalid choice\n";
        }
    }

    // cleanup
    for (auto s : stacks)
        delete s;

    return 0;
}