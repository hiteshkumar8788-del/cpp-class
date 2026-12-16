#include <iostream>
#include <cstring>

using namespace std;

//  Abstract Base Class - cannot be instantiated 
class Container {
public:
    //  Pure Virtual Function provides interface only
    virtual double getVolume() const = 0; 

    //  Virtual destructor ensures derived classes are cleaned up
    virtual ~Container() {} 
};

// Derived Class: Box (Passes "is a" test)
class Box : public Container {
private:
    double length, width, height;
public:

    //default constructor
    Box() : length(0), width(0), height(0) {}

    //parameterized constructor
    Box(double l, double w, double h) : length(l), width(w), height(h) {}
    
    //  Overriding the pure virtual function 
    double getVolume() const override {
        return length * width * height;
    }
};

// Derived Class: Cylinder (Passes "is a" test)
class Cylinder : public Container {
private:
    double radius, height;
public:
    //default constructor
    Cylinder() : radius(0), height(0) {}
    
    //parameterized constructor
    Cylinder(double r, double h) : radius(r), height(h) {}

    double getVolume() const override {
        // Volume = PI * r^2 * h
        return 3.14159 * radius * radius * height;
    }
};

// Derived Class: Pyramid (Passes "is a" test)
class Pyramid : public Container {
private:
    double baseArea, height;
public:
    //default constructor
    Pyramid() : baseArea(0), height(0) {}
    
    //parameterized constructor
    Pyramid(double ba, double h) : baseArea(ba), height(h) {}

    double getVolume() const override {
        // Volume = (1/3) * baseArea * height
        return (1.0 / 3.0) * baseArea * height;
    }
};

int main() {
    //  Array of Base Class Pointers to store various types 
    const int totalContainers = 5;
    Container* warehouse[totalContainers];

    //  Base class pointers pointing to derived objects 
    warehouse[0] = new Box(10, 5, 2);          
    warehouse[1] = new Cylinder(3, 10);        
    warehouse[2] = new Pyramid(15, 9);         
    warehouse[3] = new Box(4, 4, 4);           
    warehouse[4] = new Cylinder(5, 2);

    double totalVolume = 0;

    cout << "--- Warehouse Container Inventory ---" << endl;
    
    //  Loop to process objects polymorphically
    for (int i = 0; i < totalContainers; i++) {
        //  Dynamic Polymorphism (Late Binding)
        // The proper function gets called even if compiler doesn't know specific type
        double currentVol = warehouse[i]->getVolume();
        cout << "Container " << i + 1 << " Volume: " << currentVol << " units." << endl;
        totalVolume += currentVol;
    }

    cout << "-------------------------------------" << endl;
    cout << "Total Volume Occupied: " << totalVolume << " units." << endl;

    //  Explicit cleanup to trigger virtual destructors
    for (int i = 0; i < totalContainers; i++) {
        delete warehouse[i];
    }

    return 0;
} 