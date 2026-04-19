#include <iostream>
#include "Hotel.h"
#include "Guest.h"
using namespace std;

int main() {
    Hotel hotel;

    // Add rooms
    hotel.addRoom(new StandardRoom(101));
    hotel.addRoom(new StandardRoom(102));
    hotel.addRoom(new DeluxeRoom(201));
    hotel.addRoom(new DeluxeRoom(202));
    hotel.addRoom(new Suite(301));

    // Create guests
    Guest g1("Alice", 1);
    Guest g2("Bob", 2);

    // Show rooms at start
    hotel.showAvailableRooms();

    // Menu loop
    int choice;
    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Show Available Rooms" << endl;
        cout << "2. Book a Room" << endl;
        cout << "3. Edit Guest Details" << endl;
        cout << "4. View Guest Details" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            hotel.showAvailableRooms();

        } else if (choice == 2) {
            int guestNum, roomNum, nights;
            cout << "Which guest? (1=" << g1.getName() << ", 2=" << g2.getName() << "): ";
            cin >> guestNum;
            cout << "Enter Room Number: ";
            cin >> roomNum;
            cout << "Enter Nights: ";
            cin >> nights;

            if (guestNum == 1)
                hotel.bookRoom(&g1, roomNum, nights);
            else
                hotel.bookRoom(&g2, roomNum, nights);

        } else if (choice == 3) {
            int guestNum;
            cout << "Which guest? (1=" << g1.getName() << ", 2=" << g2.getName() << "): ";
            cin >> guestNum;

            if (guestNum == 1)
                g1.editDetails();
            else
                g2.editDetails();

        } else if (choice == 4) {
            int guestNum;
            cout << "Which guest? (1=" << g1.getName() << ", 2=" << g2.getName() << "): ";
            cin >> guestNum;

            if (guestNum == 1)
                g1.displayDetails();
            else
                g2.displayDetails();
        }

    } while (choice != 0);

    cout << "Goodbye!" << endl;
    return 0;
}