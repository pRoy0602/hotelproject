#ifndef RESERVATION_H
#define RESERVATION_H

#include "Room.h"
#include "Guest.h"
#include <iostream>
using namespace std;

class Reservation {
private:
    Guest* guest;
    Room* room;
    int nights;

public:
    Reservation(Guest* g, Room* r, int n) {
        guest = g;
        room = r;
        nights = n;
        room->setAvailability(false);
    }

    void displayReservation() {
        cout << "\n--- Reservation ---" << endl;
        cout << "Guest : " << guest->getName() << endl;
        cout << "Room  : " << room->getRoomNumber() << endl;
        cout << "Nights: " << nights << endl;
        cout << "Total : $" 
             << room->getPrice() * nights << endl;
    }

    void cancelReservation() {
        room->setAvailability(true);
        cout << "Cancelled for " 
             << guest->getName() << endl;
    }
};

#endif