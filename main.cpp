#include <iostream>
#include <string>

typedef struct Flight {
    std::string flightNumber;
    std::string source;
    std::string destination;
    std::string gate;
    std::string status;
    std::string scheduleTime;
} Flight;

void fillRecord(Flight &flight) {
    std::cout << "Enter flight number: ";
    std::getline(std::cin >> std::ws, flight.flightNumber);

    std::cout << "Enter source airport: ";
    std::getline(std::cin, flight.source);

    std::cout << "Enter destination airport: ";
    std::getline(std::cin, flight.destination);

    std::cout << "Enter gate: ";
    std::getline(std::cin, flight.gate);

    std::cout << "Enter status (Arrival/Departure): ";
    std::getline(std::cin, flight.status);

    std::cout << "Enter scheduled time (HH:MM): ";
    std::getline(std::cin, flight.scheduleTime);
}

void displayRecord(const Flight &flight) {
    std::cout << "\nFlight Information:\n";
    std::cout << "Flight Number      : " << flight.flightNumber << '\n';
    std::cout << "Source             : " << flight.source << '\n';
    std::cout << "Destination        : " << flight.destination << '\n';
    std::cout << "Gate               : " << flight.gate << '\n';
    std::cout << "Status             : " << flight.status << '\n';
    std::cout << "Scheduled Time     : " << flight.scheduleTime << '\n';
}

int main() {
    Flight flight;
    fillRecord(flight);
    displayRecord(flight);
    return 0;
}
