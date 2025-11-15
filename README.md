# Flight Information Management System

A C++ program to store and display flight information at an airport.

## Features

- **Flight Structure**: Uses `typedef struct` to define a Flight with:
  - Flight Number
  - Source
  - Destination
  - Gate
  - Status (arrival/departure)
  - Arrival/Departure Time

- **Functions**:
  - `fillRecord()`: Function to fill a flight record with user input
  - `displayRecord()`: Function to display a flight record in formatted output

## Compilation

```bash
g++ -o flight_info flight_info.cpp
```

## Running the Program

```bash
./flight_info
```

## Usage

The program provides a menu-driven interface:

1. **Fill Flight Record**: Enter flight information including flight number, source, destination, gate, status, and time
2. **Display Flight Record**: View the stored flight information in a formatted table
3. **Exit**: Exit the program

## Example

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

## Code Structure

- Uses `typedef struct` to define the Flight data structure
- Implements two main functions as required:
  - `fillRecord(Flight &flight)` - Takes a reference to a Flight struct and fills it with user input
  - `displayRecord(const Flight &flight)` - Takes a const reference to a Flight struct and displays its contents
- Menu-driven interface for easy interaction
- Proper input handling with `getline()` to accept strings with spaces
