#ifndef GUEST_H
#define GUEST_H

#include <iostream>
#include <string>
using namespace std;

class Guest {
private:
    string name;
    int guestID;

public:
    Guest(string n, int id) {
        name = n;
        guestID = id;
    }

    // Getters
    string getName() { return name; }
    int getID() { return guestID; }

    // Edit guest name
    void editDetails() {
        string newName;
        cout << "\n--- Edit Guest Details ---" << endl;
        cout << "Current Name: " << name << endl;
        cout << "Enter New Name: ";
        cin >> newName;
        name = newName;
        cout << "Details updated successfully!" << endl;
    }

    // Display guest info
    void displayDetails() {
        cout << "\n--- Guest Details ---" << endl;
        cout << "ID   : " << guestID << endl;
        cout << "Name : " << name << endl;
    }
};

#endif