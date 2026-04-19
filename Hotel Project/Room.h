#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <string>
using namespace std;

class Room {
protected:
    int roomNumber;
    float pricePerNight;
    bool isAvailable;

public:
    Room(int num, float price) {
        roomNumber = num;
        pricePerNight = price;
        isAvailable = true;
    }

    int getRoomNumber() { return roomNumber; }
    float getPrice() { return pricePerNight; }
    bool getAvailability() { return isAvailable; }
    void setAvailability(bool status) { 
        isAvailable = status; 
    }

    virtual void displayInfo() {
        cout << "Room " << roomNumber
             << " | Price: $" << pricePerNight
             << " | " << (isAvailable ? 
                "Available" : "Booked")
             << endl;
    }
};

class StandardRoom : public Room {
public:
    StandardRoom(int num) : Room(num, 50.0) {}
    void displayInfo() override {
        cout << "[Standard] ";
        Room::displayInfo();
    }
};

class DeluxeRoom : public Room {
public:
    DeluxeRoom(int num) : Room(num, 100.0) {}
    void displayInfo() override {
        cout << "[Deluxe] ";
        Room::displayInfo();
    }
};

class Suite : public Room {
public:
    Suite(int num) : Room(num, 200.0) {}
    void displayInfo() override {
        cout << "[Suite] ";
        Room::displayInfo();
    }
};

#endif