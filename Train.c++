#include <iostream>
using namespace std;

class TrainTicket {
private:
    string name;
    int age;
    long long aadhar;
    bool booked;

public:
    TrainTicket() {
        booked = false;
    }

    void bookTicket() {
        if (booked) {
            cout << "Ticket already booked!" << endl;
            return;
        }

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Aadhaar Number: ";
        cin >> aadhar;

        if (age < 5) {
            cout << "Invalid Age for Booking!" << endl;
            return;
        }

        booked = true;
        cout << "Ticket Booked Successfully!" << endl;
    }

    void ticketStatus() {
        if (booked) {
            cout << "\n--- Ticket Details ---" << endl;
            cout << "Name   : " << name << endl;
            cout << "Age    : " << age << endl;
            cout << "Aadhaar: " << aadhar << endl;
            cout << "Status : Booked" << endl;
        } else {
            cout << "No Ticket Booked!" << endl;
        }
    }

    void cancelTicket() {
        if (booked) {
            booked = false;
            cout << "Ticket Cancelled Successfully!" << endl;
        } else {
            cout << "No Ticket Available to Cancel!" << endl;
        }
    }
};

int main() {
    TrainTicket t;
    int choice;

    do {
        cout << "\n===== Train Ticket Booking System =====" << endl;
        cout << "1. Book Ticket" << endl;
        cout << "2. Check Ticket Status" << endl;
        cout << "3. Cancel Ticket" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                t.bookTicket();
                break;
            case 2:
                t.ticketStatus();
                break;
            case 3:
                t.cancelTicket();
                break;
            case 4:
                cout << "Thank You!" << endl;
                break;
            default:
                cout << "Invalid Choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}

