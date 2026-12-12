# Public Toilet Inspection Log

## Project Overview
The **Public Toilet Inspection Log** is a console-based application developed in C++ to manage and maintain inspection records of public toilets.

It helps inspectors record facility details, evaluate cleanliness, water availability, and lighting conditions, and identify poorly maintained facilities.

## Key Features
1. **Add Inspection:** Enter facility name, location, and inspection scores.
2. **Show All Records:** Display all previously saved inspection records.
3. **Show Failed Facilities:** Identify facilities having any inspection score below 5.
4. **Automatic ID Generation:** Generate a unique inspection ID for each inspection during program execution.
5. **File Handling:** Save and retrieve inspection records using a text file.
6. **Input Validation:** Accept scores only between 0 and 10 and handle invalid inputs.

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- File Handling
- Exception Handling

## OOP Concepts Used
- **Classes and Objects:** Facility, Inspection, and Inspector.
- **Constructors:** Initialize facility and inspection details.
- **Static Data Member:** Maintain inspection count.
- **Pointers:** Access Facility object information.
- **Exception Handling:** Handle invalid scores and file errors.

## Classes Description

| Class | Description |
|---|---|
| Facility | Stores facility name and location. |
| Inspection | Stores inspection scores, generates IDs, and saves records. |
| Inspector | Reads and displays inspection records. |

## Inspection Parameters

Each facility is evaluated using three parameters:

- Cleanliness (0–10)
- Water Availability (0–10)
- Lighting (0–10)

**Failure Condition:** A facility is considered failed if any one of its scores is below 5.

## File Storage
All inspection records are stored in a text file named:

`inspections.txt`

The file stores:
- Inspection ID
- Facility Name
- Location
- Cleanliness Score
- Water Score
- Lighting Score

## How to Run the Project

### Step 1: Clone the Repository
```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Open the Project Folder
```bash
cd Public-Toilet-Inspection-Log
```

### Step 3: Compile the Code
```bash
g++ main.cpp -o inspection
```

### Step 4: Run the Program

**Windows:**
```bash
inspection.exe
```

**Linux:**
```bash
./inspection
```

## Menu Options

1. Add Inspection
2. Show All Records
3. Show Failed Facilities
4. Exit

## Project Purpose
The main objective of this project is to provide a simple digital system for maintaining public toilet inspection records and identifying facilities that require maintenance or improvement.

## Future Improvements
- Add inspector login functionality.
- Generate detailed inspection reports.
- Store records using a database.
- Add a graphical user interface (GUI).

## Author
**Anish Kumar**

## License
This project is created for educational purposes.
