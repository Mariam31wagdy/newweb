# Airport Flight Management System

A C++ program to store and display flight information at an airport.

## Features

- **Flight Structure**: Uses `typedef struct` to define a Flight with the following fields:
  - Flight Number
  - Source
  - Destination
  - Gate
  - Status (arrival or departure)
  - Arrival/Departure Time

- **Functions**:
  - `fillRecord()`: Function to fill a flight record with user input
  - `displayRecord()`: Function to display a flight record in a formatted manner

## Compilation

To compile the program:

```bash
g++ -o flight_info flight_info.cpp
```

## Running the Program

To run the compiled program:

```bash
./flight_info
```

## Usage

The program provides a menu-driven interface with the following options:

1. **Fill Flight Record**: Enter flight information including flight number, source, destination, gate, status, and time
2. **Display Flight Record**: View the stored flight information in a formatted display
3. **Exit**: Exit the program

### Example Usage

```
===== Airport Flight Management System =====
1. Fill Flight Record
2. Display Flight Record
3. Exit
Enter your choice: 1

===== Enter Flight Information =====
Enter Flight Number: AA123
Enter Source: New York
Enter Destination: Los Angeles
Enter Gate: A15
Enter Status (arrival/departure): departure
Enter Time (HH:MM format): 14:30

Flight record filled successfully!

===== Airport Flight Management System =====
1. Fill Flight Record
2. Display Flight Record
3. Exit
Enter your choice: 2

===== Flight Information =====
Flight Number:      AA123
Source:             New York
Destination:        Los Angeles
Gate:               A15
Status:             departure
Time:               14:30
==============================
```

## Program Structure

- Uses `typedef struct` to define the Flight data structure
- Implements two main functions as required:
  - `fillRecord(Flight &flight)`: Takes a reference to a Flight structure and fills it with user input
  - `displayRecord(const Flight &flight)`: Takes a const reference to a Flight structure and displays its contents
- Menu-driven interface for easy interaction
- Input validation and formatted output

## Requirements

- C++ compiler (g++ recommended)
- Standard C++ libraries (iostream, string, iomanip)
