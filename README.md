# Airport Flight Information System

A C++ program to store and display flight information using `typedef struct`.

## Program Features

The program stores the following flight information:
- **Flight Number**: Unique identifier for the flight
- **Source**: Departure airport/city
- **Destination**: Arrival airport/city
- **Gate**: Gate number for boarding
- **Status**: "arrival" or "departure"
- **Time**: Arrival/Departure time (HH:MM format)

## Key Components

### 1. Data Structure
```cpp
typedef struct {
    string flightNumber;
    string source;
    string destination;
    string gate;
    string status;
    string time;
} Flight;
```

### 2. Functions

**a) fillRecord(Flight &flight)**:
- Takes a Flight structure by reference
- Prompts user to enter all flight information
- Stores the data in the structure

**b) displayRecord(const Flight &flight)**:
- Takes a Flight structure by constant reference
- Displays all flight information in a formatted manner

## How to Compile

```bash
g++ -o flight_record flight_record.cpp
```

## How to Run

```bash
./flight_record
```

## Menu Options

1. **Fill Flight Record**: Enter new flight information
2. **Display Flight Record**: Display the current flight information
3. **Exit**: Exit the program

## Example Usage

```
Enter Flight Number: SA123
Enter Source: Riyadh
Enter Destination: Jeddah
Enter Gate: Gate A5
Enter Status (arrival/departure): departure
Enter Time (HH:MM): 14:30
```

## Output Example

```
========== Flight Information ==========
Flight Number:      SA123
Source:             Riyadh
Destination:        Jeddah
Gate:               Gate A5
Status:             departure
Time:               14:30
========================================
```

## Notes

- The program uses `typedef struct` as required
- Includes proper input validation and user-friendly interface
- Uses formatted output for better readability
- Implements pass-by-reference for efficiency
