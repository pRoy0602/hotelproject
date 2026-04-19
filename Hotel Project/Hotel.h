#ifndef HOTEL_H
#define HOTEL_H

#include "Room.h"
#include "Reservation.h"
#include "Guest.h"
#include <vector>
using namespace std;

class Hotel {
private:
    vector<Room*> rooms;
    vector<Reservation*> reservations;

public:
    void addRoom(Room* r) {
        rooms.push_back(r);
    }

    void showAvailableRooms() {
        cout << "\n=== Available Rooms ===" << endl;
        for (Room* r : rooms) {
            if (r->getAvailability())
                r->displayInfo();
        }
    }

    Room* findRoom(int roomNum) {
        for (Room* r : rooms) {
            if (r->getRoomNumber() == roomNum)
                return r;
        }
        return nullptr;
    }

    void bookRoom(Guest* g, int roomNum, int nights) {
        Room* r = findRoom(roomNum);
        if (r && r->getAvailability()) {
            Reservation* res = new Reservation(g, r, nights);
            reservations.push_back(res);
            res->displayReservation();
        } else {
            cout << "Room not available!" << endl;
        }
    }
};

#endif