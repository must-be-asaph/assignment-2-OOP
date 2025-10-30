#include <iostream>
using namespace std;

class VEHICLE {
public:
    string model, make;
    int year, trc, rm, rt;

    void input() {
        cout << "Enter model of vehicle: ";
        cin >> model;
        cout << "Enter make of the vehicle: ";
        cin >> make;
        cout << "Enter year of the vehicle: ";
        cin >> year;
    }

    void calculate() {
        cout << "Enter monthly rental cost: ";
        cin >> rm;
        cout << "Enter the time (months) the vehicle was rented: ";
        cin >> rt;
        trc = rm * rt;
        cout << "Total rental cost is: " << trc << endl;
    }

    void display() {
        cout << "Model: " << model << endl;
        cout << "Make: " << make << endl;
        cout << "Year: " << year << endl;
    }
};

// Derived class CAR
class CAR : public VEHICLE {
public:
    int doorno;

    void input() {
        VEHICLE::input();
        cout << "Enter number of doors: ";
        cin >> doorno;
    }

    void display() {
        VEHICLE::display();
        cout << "Number of doors: " << doorno << endl;
    }
};

// Derived class SUV
class SUV : public VEHICLE {
public:
    int doorno;

    void input() {
        VEHICLE::input();
        cout << "Enter number of doors (SUV): ";
        cin >> doorno;
    }

    void display() {
        VEHICLE::display();
        cout << "Number of doors: " << doorno << endl;
    }
};

// Derived class TRUCK
class TRUCK : public VEHICLE {
public:
    int cc; // cargo capacity

    void input() {
        VEHICLE::input();
        cout << "Enter cargo capacity (in tons): ";
        cin >> cc;
    }

    void display() {
        VEHICLE::display();
        cout << "Cargo capacity: " << cc << " tons" << endl;
    }
};

int main() {
    CAR c1;
    SUV s1;
    TRUCK t1;

    cout << "\n--- Enter Car Information ---" << endl;
    c1.input();
    c1.calculate();

    cout << "\n--- Enter SUV Information ---" << endl;
    s1.input();
    s1.calculate();

    cout << "\n--- Enter Truck Information ---" << endl;
    t1.input();
    t1.calculate();

    cout << "\n*** CAR DETAILS ***" << endl;
    c1.display();

    cout << "\n*** SUV DETAILS ****" << endl;
    s1.display();

    cout << "\n**** TRUCK DETAILS***" << endl;
    t1.display();

    getchar(); // keeps Dev C++ window open
    return 0;
}

