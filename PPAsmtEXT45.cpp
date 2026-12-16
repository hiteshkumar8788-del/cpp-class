#include <bits/stdc++.h>
using namespace std;

// Base Class
class Shape {
public:
    virtual double area() = 0;
    virtual void display() = 0;
    virtual ~Shape() {}
};

// Triangle
class Triangle : public Shape {
    double base, height;

public:
    Triangle(double b, double h) {
        base = b;
        height = h;
    }

    double area() override {
        return 0.5 * base * height;
    }

    void display() override {
        cout << "Triangle -> Base: " << base
             << ", Height: " << height
             << ", Area: " << area() << endl;
    }
};

// Rectangle
class Rectangle : public Shape {
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() override {
        return length * width;
    }

    void display() override {
        cout << "Rectangle -> Length: " << length
             << ", Width: " << width
             << ", Area: " << area() << endl;
    }
};

// Circle
class Circle : public Shape {
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() override {
        return M_PI * radius * radius;
    }

    void display() override {
        cout << "Circle -> Radius: " << radius
             << ", Area: " << area() << endl;
    }
};

// ShapeStack
class ShapeStack {
    stack<Shape*> st;

public:
    // Single push (NO overloading)
    void push(Shape* s) {
        st.push(s);
    }

    // Single pop (NO overloading)
    void pop() {
        if (st.empty()) {
            cout << "Stack is empty\n";
            return;
        }

        delete st.top();
        st.pop();
        cout << "Shape removed\n";
    }

    void display() {
        if (st.empty()) {
            cout << "Stack is empty\n";
            return;
        }

        stack<Shape*> temp = st;

        cout << "\n--- Shapes in Stack ---\n";
        while (!temp.empty()) {
            temp.top()->display();
            temp.pop();
        }
    }

    double totalAreaCovered() {
        double total = 0;
        stack<Shape*> temp = st;

        while (!temp.empty()) {
            total += temp.top()->area();
            temp.pop();
        }

        return total;
    }

    ~ShapeStack() {
        while (!st.empty()) {
            delete st.top();
            st.pop();
        }
    }
};

int main() {
    ShapeStack ss;
    int choice;

    while (true) {
        cout << "\n===== SHAPE STACK MENU =====\n";
        cout << "1. Push Shape\n";
        cout << "2. Pop Shape\n";
        cout << "3. Display Stack\n";
        cout << "4. Total Area\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice) {
        case 1: {
            int type;
            cout << "1. Triangle  2. Rectangle  3. Circle\n";
            cout << "Enter type: ";
            cin >> type;

            if (type == 1) {
                double b, h;
                cout << "Enter base and height: ";
                cin >> b >> h;
                ss.push(new Triangle(b, h));
            }
            else if (type == 2) {
                double l, w;
                cout << "Enter length and width: ";
                cin >> l >> w;
                ss.push(new Rectangle(l, w));
            }
            else if (type == 3) {
                double r;
                cout << "Enter radius: ";
                cin >> r;
                ss.push(new Circle(r));
            }
            else {
                cout << "Invalid choice\n";
            }
            break;
        }

        case 2:
            ss.pop();
            break;

        case 3:
            ss.display();
            break;

        case 4:
            cout << "Total Area = " << ss.totalAreaCovered() << endl;
            break;

        default:
            cout << "Invalid choice\n";
        }
    }

    return 0;
}