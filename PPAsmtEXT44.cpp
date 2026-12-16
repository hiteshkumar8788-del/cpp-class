#include <bits/stdc++.h>
using namespace std;

// Base Class
class Vehicle {
protected:
    int id;
    string brand;

public:
    Vehicle(int id = 0, string brand = "") {
        this->id = id;
        this->brand = brand;
    }

    virtual void start() {
        cout << "Vehicle started\n";
    }

    virtual void stop() {
        cout << "Vehicle stopped\n";
    }

    virtual void displayInfo() {
        cout << "ID: " << id << ", Brand: " << brand << endl;
    }

    virtual void saveInfo(ofstream &out) = 0;
    virtual void loadInfo(ifstream &in) = 0;
    virtual string getType() = 0;

    virtual ~Vehicle() {}
};

//  Car
class Car : public Vehicle {
    int seats;

public:
    Car(int id = 0, string brand = "", int seats = 0)
        : Vehicle(id, brand), seats(seats) {}

    void displayInfo() override {
        cout << "[Car] ";
        Vehicle::displayInfo();
        cout << "Seats: " << seats << endl;
    }

    void saveInfo(ofstream &out) override {
        out << "Car " << id << " " << brand << " " << seats << endl;
    }

    void loadInfo(ifstream &in) override {
        in >> id >> brand >> seats;
    }

    string getType() override { return "Car"; }
};

//  Truck
class Truck : public Vehicle {
    double loadCapacity;

public:
    Truck(int id = 0, string brand = "", double load = 0)
        : Vehicle(id, brand), loadCapacity(load) {}

    void displayInfo() override {
        cout << "[Truck] ";
        Vehicle::displayInfo();
        cout << "Load Capacity: " << loadCapacity << endl;
    }

    void saveInfo(ofstream &out) override {
        out << "Truck " << id << " " << brand << " " << loadCapacity << endl;
    }

    void loadInfo(ifstream &in) override {
        in >> id >> brand >> loadCapacity;
    }

    string getType() override { return "Truck"; }
};

//  Bus
class Bus : public Vehicle {
    int passengers;

public:
    Bus(int id = 0, string brand = "", int pass = 0)
        : Vehicle(id, brand), passengers(pass) {}

    void displayInfo() override {
        cout << "[Bus] ";
        Vehicle::displayInfo();
        cout << "Passengers: " << passengers << endl;
    }

    void saveInfo(ofstream &out) override {
        out << "Bus " << id << " " << brand << " " << passengers << endl;
    }

    void loadInfo(ifstream &in) override {
        in >> id >> brand >> passengers;
    }

    string getType() override { return "Bus"; }
};

//  Fleet Manager
class FleetManager {
    vector<Vehicle*> fleet;

public:
    void addVehicle(Vehicle* v) {
        fleet.push_back(v);
    }

    void displayAll() {
        if (fleet.empty()) {
            cout << "No vehicles available\n";
            return;
        }
        for (auto v : fleet) {
            v->displayInfo();
            cout << "-------------------\n";
        }
    }

    void startAll() {
        for (auto v : fleet) v->start();
    }

    void stopAll() {
        for (auto v : fleet) v->stop();
    }

    void saveToFile(string filename) {
        ofstream out(filename);
        for (auto v : fleet) v->saveInfo(out);
        out.close();
        cout << "Saved successfully\n";
    }

    void loadFromFile(string filename) {
        ifstream in(filename);
        string type;

        while (in >> type) {
            Vehicle* v = nullptr;

            if (type == "Car") v = new Car();
            else if (type == "Truck") v = new Truck();
            else if (type == "Bus") v = new Bus();

            if (v) {
                v->loadInfo(in);
                fleet.push_back(v);
            }
        }
        in.close();
        cout << "Loaded successfully\n";
    }

    ~FleetManager() {
        for (auto v : fleet) delete v;
    }
};

int main() {
    FleetManager fm;
    int choice;

    while (true) {
        cout << "\n===== FLEET MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Vehicle\n";
        cout << "2. Display All Vehicles\n";
        cout << "3. Start All Vehicles\n";
        cout << "4. Stop All Vehicles\n";
        cout << "5. Save to File\n";
        cout << "6. Load from File\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice) {
        case 1: {
            int type;
            cout << "1. Car  2. Truck  3. Bus\n";
            cout << "Enter type: ";
            cin >> type;

            int id;
            string brand;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Brand: ";
            cin >> brand;

            if (type == 1) {
                int seats;
                cout << "Enter seats: ";
                cin >> seats;
                fm.addVehicle(new Car(id, brand, seats));
            }
            else if (type == 2) {
                double load;
                cout << "Enter load capacity: ";
                cin >> load;
                fm.addVehicle(new Truck(id, brand, load));
            }
            else if (type == 3) {
                int pass;
                cout << "Enter passengers: ";
                cin >> pass;
                fm.addVehicle(new Bus(id, brand, pass));
            }
            else {
                cout << "Invalid type\n";
            }
            break;
        }

        case 2:
            fm.displayAll();
            break;

        case 3:
            fm.startAll();
            break;

        case 4:
            fm.stopAll();
            break;

        case 5:
            fm.saveToFile("fleet.txt");
            break;

        case 6:
            fm.loadFromFile("fleet.txt");
            break;

        default:
            cout << "Invalid choice\n";
        }
    }

    return 0;
}