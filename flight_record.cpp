#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Define the Flight structure using typedef
typedef struct {
    string flightNumber;
    string source;
    string destination;
    string gate;
    string status;  // "arrival" or "departure"
    string time;    // arrival/departure time
} Flight;

// Function to fill a flight record
void fillRecord(Flight &flight) {
    cout << "\n========== Enter Flight Information ==========\n";

    cout << "Enter Flight Number: ";
    getline(cin, flight.flightNumber);

    cout << "Enter Source: ";
    getline(cin, flight.source);

    cout << "Enter Destination: ";
    getline(cin, flight.destination);

    cout << "Enter Gate: ";
    getline(cin, flight.gate);

    cout << "Enter Status (arrival/departure): ";
    getline(cin, flight.status);

    cout << "Enter Time (HH:MM): ";
    getline(cin, flight.time);

    cout << "==============================================\n";
}

// Function to display a flight record
void displayRecord(const Flight &flight) {
    cout << "\n========== Flight Information ==========\n";
    cout << left;
    cout << setw(20) << "Flight Number:" << flight.flightNumber << endl;
    cout << setw(20) << "Source:" << flight.source << endl;
    cout << setw(20) << "Destination:" << flight.destination << endl;
    cout << setw(20) << "Gate:" << flight.gate << endl;
    cout << setw(20) << "Status:" << flight.status << endl;
    cout << setw(20) << "Time:" << flight.time << endl;
    cout << "========================================\n";
}

int main() {
    Flight flight;
    int choice;
    bool recordFilled = false;

    cout << "====================================\n";
    cout << "  Airport Flight Information System\n";
    cout << "====================================\n";

    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Fill Flight Record\n";
        cout << "2. Display Flight Record\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // Clear the newline character from input buffer

        switch(choice) {
            case 1:
                fillRecord(flight);
                recordFilled = true;
                cout << "\nFlight record filled successfully!\n";
                break;

            case 2:
                if (recordFilled) {
                    displayRecord(flight);
                } else {
                    cout << "\nNo record to display. Please fill a record first.\n";
                }
                break;

            case 3:
                cout << "\nExiting program. Thank you!\n";
                break;

            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while(choice != 3);

    return 0;
}
